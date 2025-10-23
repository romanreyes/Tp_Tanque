#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QStyleFactory>
#include <QIntValidator>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QApplication::setStyle(QStyleFactory::create("fusion"));

    // Desactivar diales al inicio
    ui->dialQin->setEnabled(false);
    ui->dialQoutCisterna->setEnabled(false);
    ui->dialQoutA->setEnabled(false);
    ui->dialQoutB->setEnabled(false);

    configurarEntradas();

    // Conexiones principales
    connect(ui->chkInicio, &QCheckBox::toggled, this, &MainWindow::toggleSimulation);
    connect(&timer, &QTimer::timeout, this, &MainWindow::updateSimulation);

    // Entradas de caudal máximo
    connect(ui->txtQinMax, &QLineEdit::editingFinished, this, &MainWindow::onFlowInChanged);
    connect(ui->txtQoutCisterna, &QLineEdit::editingFinished, this, &MainWindow::onFlowOut1Changed);
    connect(ui->txtQoutA, &QLineEdit::editingFinished, this, &MainWindow::onFlowOut2Changed);
    connect(ui->txtQoutB, &QLineEdit::editingFinished, this, &MainWindow::onFlowOut3Changed);

    // Diales → LCD
    connect(ui->dialQin, &QDial::valueChanged, this, &MainWindow::lcdInUpdate);
    connect(ui->dialQoutCisterna, &QDial::valueChanged, this, &MainWindow::lcdOut1Update);
    connect(ui->dialQoutA, &QDial::valueChanged, this, &MainWindow::lcdOut2Update);
    connect(ui->dialQoutB, &QDial::valueChanged, this, &MainWindow::lcdOut3Update);

    // Capacidad tanques
    connect(ui->txtCapCisterna, &QLineEdit::editingFinished, this, &MainWindow::onCapacidad1Edited);
    connect(ui->txtCapA, &QLineEdit::editingFinished, this, &MainWindow::onCapacidad2Edited);
    connect(ui->txtCapB, &QLineEdit::editingFinished, this, &MainWindow::onCapacidad3Edited);

    // Control velocidad
    connect(ui->sldVelocidad, &QSlider::valueChanged, this, &MainWindow::onSpeedChanged);
    ui->sldVelocidad->setRange(1, 10);
    ui->sldVelocidad->setValue(1);
    ui->lblVelocidad->setText("Velocidad: x1");

    timer.setInterval(1000); // 1 segundo
    toggleSimulation(false);
}

MainWindow::~MainWindow() { delete ui; }


// Configuracion de ingresar valores

void MainWindow::configurarEntradas()
{
    auto *val = new QIntValidator(0, 1000000, this);

    // Capacidad tanques
    ui->txtCapCisterna->setValidator(val);
    ui->txtCapCisterna->setPlaceholderText("");
    ui->txtCapA->setValidator(val);
    ui->txtCapA->setPlaceholderText("");
    ui->txtCapB->setValidator(val);
    ui->txtCapB->setPlaceholderText("");

    // Caudales máximos
    ui->txtQinMax->setValidator(val);
    ui->txtQinMax->setPlaceholderText("");
    ui->txtQoutCisterna->setValidator(val);
    ui->txtQoutCisterna->setPlaceholderText("");
    ui->txtQoutA->setValidator(val);
    ui->txtQoutA->setPlaceholderText("");
    ui->txtQoutB->setValidator(val);
    ui->txtQoutB->setPlaceholderText("");
}


// Activar / desactivar simulación

void MainWindow::toggleSimulation(bool activo)
{
    ui->dialQin->setEnabled(activo);
    ui->dialQoutCisterna->setEnabled(activo);
    ui->dialQoutA->setEnabled(activo);
    ui->dialQoutB->setEnabled(activo);

    ui->txtCapCisterna->setReadOnly(activo);
    ui->txtCapA->setReadOnly(activo);
    ui->txtCapB->setReadOnly(activo);
    ui->txtQinMax->setReadOnly(activo);
    ui->txtQoutCisterna->setReadOnly(activo);
    ui->txtQoutA->setReadOnly(activo);
    ui->txtQoutB->setReadOnly(activo);

    if (activo) timer.start();
    else timer.stop();
}


// Simulación paso a paso

void MainWindow::updateSimulation()
{
    if (!ui->chkInicio->isChecked()) return;
    simulateMainTank();
    simulateAuxTanks();
}


// Sincronizar diales

void MainWindow::sincronizarDial(QLineEdit *origen, QDial *dial)
{
    bool ok;
    int max = origen->text().toInt(&ok);
    if (!ok || max < 0) max = 0;
    dial->setRange(0, max);
    if (dial->value() > max) dial->setValue(max);
}
void MainWindow::onFlowInChanged()  { sincronizarDial(ui->txtQinMax, ui->dialQin); }
void MainWindow::onFlowOut1Changed(){ sincronizarDial(ui->txtQoutCisterna, ui->dialQoutCisterna); }
void MainWindow::onFlowOut2Changed(){ sincronizarDial(ui->txtQoutA, ui->dialQoutA); }
void MainWindow::onFlowOut3Changed(){ sincronizarDial(ui->txtQoutB, ui->dialQoutB); }


// Actualización de LCDs

void MainWindow::lcdInUpdate(int v){ flowInMain = v; ui->lcdEntrada->display(v); }
void MainWindow::lcdOut1Update(int v){ flowOutMain = v; ui->lcdSalidaCisterna->display(v); }
void MainWindow::lcdOut2Update(int v){ flowOutA = v; ui->lcdSalidaA->display(v); }
void MainWindow::lcdOut3Update(int v){ flowOutB = v; ui->lcdSalidaB->display(v); }


// Capacidad tanques

void MainWindow::onCapacidad1Edited()
{
    bool ok; int c = ui->txtCapCisterna->text().toInt(&ok);
    if (ok && c > 0) ui->pbCisterna->setMaximum(c);
}
void MainWindow::onCapacidad2Edited()
{
    bool ok; int c = ui->txtCapA->text().toInt(&ok);
    if (ok && c > 0) ui->pbTanqueA->setMaximum(c);
}
void MainWindow::onCapacidad3Edited()
{
    bool ok; int c = ui->txtCapB->text().toInt(&ok);
    if (ok && c > 0) ui->pbTanqueB->setMaximum(c);
}


// Velocidad simulación

void MainWindow::onSpeedChanged(int valor)
{
    speedFactor = valor;
    ui->lblVelocidad->setText(QString("Velocidad: x%1").arg(valor));
}


// Simulación cisterna (tanque principal)

void MainWindow::simulateMainTank()
{
    double dt_h = (timer.interval() / 3600000.0) * speedFactor;

    double L1 = ui->pbCisterna->value();
    double C1 = ui->pbCisterna->maximum();
    if (C1 <= 0.0) return;

    double rest = 0.10 * C1;
    double qin1 = ui->dialQin->value();
    double qout1 = ui->dialQoutCisterna->value();

    // Entrada
    if (L1 >= C1) qin1 = 0;
    L1 += qin1 * dt_h;

    // Salida hacia tanques A y B
    bool enA = ui->chkHabilitarA->isChecked();
    bool enB = ui->chkHabilitarB->isChecked();

    int activos = (enA ? 1 : 0) + (enB ? 1 : 0);
    if (activos == 0 || L1 <= rest) qout1 = 0;

    double frA = (activos == 2 ? 0.5 : (enA ? 1.0 : 0.0));
    double frB = (activos == 2 ? 0.5 : (enB ? 1.0 : 0.0));

    double q1A = qout1 * frA;
    double q1B = qout1 * frB;

    L1 -= qout1 * dt_h;
    if (L1 < 0) L1 = 0;
    if (L1 > C1) L1 = C1;
    ui->pbCisterna->setValue((int)L1);

    // Transferencia hacia tanques A y B
    double L2 = ui->pbTanqueA->value();
    double L3 = ui->pbTanqueB->value();
    double C2 = ui->pbTanqueA->maximum();
    double C3 = ui->pbTanqueB->maximum();

    if (enA && L2 < C2) L2 += q1A * dt_h;
    if (enB && L3 < C3) L3 += q1B * dt_h;

    ui->pbTanqueA->setValue((int)qBound(0.0, L2, C2));
    ui->pbTanqueB->setValue((int)qBound(0.0, L3, C3));
}


// Simulación tanques A y B

void MainWindow::simulateAuxTanks()
{
    double dt_h = (timer.interval() / 3600000.0) * speedFactor;

    // Tanque A
    double L2 = ui->pbTanqueA->value();
    double C2 = ui->pbTanqueA->maximum();
    double rest2 = 0.10 * C2;
    double qout2 = ui->dialQoutA->value();
    if (L2 <= rest2) qout2 = 0;
    L2 -= qout2 * dt_h;
    ui->pbTanqueA->setValue((int)qBound(0.0, L2, C2));

    // Tanque B
    double L3 = ui->pbTanqueB->value();
    double C3 = ui->pbTanqueB->maximum();
    double rest3 = 0.10 * C3;
    double qout3 = ui->dialQoutB->value();
    if (L3 <= rest3) qout3 = 0;
    L3 -= qout3 * dt_h;
    ui->pbTanqueB->setValue((int)qBound(0.0, L3, C3));
}
