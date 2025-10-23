#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QLineEdit>
#include <QDial>
#include <QCheckBox>
#include <QProgressBar>
#include <QString>
#include <QSlider>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void toggleSimulation(bool activo);
    void updateSimulation();

    void onFlowInChanged();
    void onFlowOut1Changed();
    void onFlowOut2Changed();
    void onFlowOut3Changed();

    void lcdInUpdate(int valor);
    void lcdOut1Update(int valor);
    void lcdOut2Update(int valor);
    void lcdOut3Update(int valor);

    void onCapacidad1Edited();
    void onCapacidad2Edited();
    void onCapacidad3Edited();

    void onSpeedChanged(int valor);

private:
    void configurarEntradas();
    void sincronizarDial(QLineEdit *origen, QDial *dial);
    void simulateMainTank();
    void simulateAuxTanks();

    int flowInMain = 0;
    int flowOutMain = 0;
    int flowOutA = 0;
    int flowOutB = 0;
    double speedFactor = 1.0;

    Ui::MainWindow *ui;
    QTimer timer;
};

#endif // MAINWINDOW_H
