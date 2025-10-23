/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDial>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionGuardar;
    QAction *actionGuardar_como;
    QAction *actionAbrir;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_12;
    QHBoxLayout *horizontalLayout_7;
    QVBoxLayout *verticalLayout_11;
    QCheckBox *chkInicio;
    QSpacerItem *horizontalSpacer_13;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_15;
    QLabel *lblVelocidad;
    QSpacerItem *horizontalSpacer_16;
    QSlider *sldVelocidad;
    QSpacerItem *verticalSpacer_11;
    QSpacerItem *horizontalSpacer_18;
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *QMaxT1;
    QLineEdit *txtQinMax;
    QSpacerItem *horizontalSpacer_5;
    QDial *dialQin;
    QLCDNumber *lcdEntrada;
    QSpacerItem *verticalSpacer_9;
    QVBoxLayout *verticalLayout;
    QLabel *CapacidadT1;
    QLineEdit *txtCapCisterna;
    QProgressBar *pbCisterna;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_14;
    QSpacerItem *horizontalSpacer_17;
    QSpacerItem *verticalSpacer_10;
    QVBoxLayout *verticalLayout_3;
    QLabel *QMaxT1_2;
    QLineEdit *txtQoutCisterna;
    QSpacerItem *horizontalSpacer;
    QDial *dialQoutCisterna;
    QLCDNumber *lcdSalidaCisterna;
    QSpacerItem *horizontalSpacer_19;
    QVBoxLayout *verticalLayout_10;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_6;
    QLabel *CapacidadT1_2;
    QLineEdit *txtCapA;
    QSpacerItem *horizontalSpacer_9;
    QProgressBar *pbTanqueA;
    QVBoxLayout *verticalLayout_7;
    QLabel *QMaxT1_4;
    QLineEdit *txtQoutA;
    QSpacerItem *horizontalSpacer_4;
    QDial *dialQoutA;
    QLCDNumber *lcdSalidaA;
    QHBoxLayout *horizontalLayout_2;
    QCheckBox *chkHabilitarA;
    QSpacerItem *horizontalSpacer_10;
    QSpacerItem *horizontalSpacer_12;
    QVBoxLayout *verticalLayout_9;
    QHBoxLayout *horizontalLayout_4;
    QVBoxLayout *verticalLayout_5;
    QLabel *CapacidadT1_3;
    QLineEdit *txtCapB;
    QSpacerItem *horizontalSpacer_20;
    QProgressBar *pbTanqueB;
    QVBoxLayout *verticalLayout_8;
    QLabel *QMaxT3;
    QLineEdit *txtQoutB;
    QSpacerItem *horizontalSpacer_3;
    QDial *dialQoutB;
    QLCDNumber *lcdSalidaB;
    QHBoxLayout *horizontalLayout_5;
    QCheckBox *chkHabilitarB;
    QSpacerItem *horizontalSpacer_11;
    QSpacerItem *horizontalSpacer_8;
    QSpacerItem *horizontalSpacer_23;
    QSpacerItem *horizontalSpacer_22;
    QSpacerItem *verticalSpacer_13;
    QSpacerItem *horizontalSpacer_7;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(993, 639);
        QPalette palette;
        QBrush brush(QColor(0, 0, 0, 255));
        brush.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        QBrush brush1(QColor(255, 255, 255, 255));
        brush1.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Light, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Midlight, brush1);
        QBrush brush2(QColor(127, 127, 127, 255));
        brush2.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Dark, brush2);
        QBrush brush3(QColor(170, 170, 170, 255));
        brush3.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Mid, brush3);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::BrightText, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Window, brush1);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Shadow, brush);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::AlternateBase, brush1);
        QBrush brush4(QColor(255, 255, 220, 255));
        brush4.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ToolTipBase, brush4);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ToolTipText, brush);
        QBrush brush5(QColor(0, 0, 0, 127));
        brush5.setStyle(Qt::BrushStyle::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::PlaceholderText, brush5);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Accent, brush1);
#endif
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Light, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Midlight, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Dark, brush2);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Mid, brush3);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Text, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::BrightText, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ButtonText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Window, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Shadow, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::AlternateBase, brush1);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ToolTipBase, brush4);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::PlaceholderText, brush5);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Accent, brush1);
#endif
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush2);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Button, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Light, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Midlight, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Dark, brush2);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Mid, brush3);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Text, brush2);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::BrightText, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText, brush2);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Base, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Window, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Shadow, brush);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::AlternateBase, brush1);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ToolTipBase, brush4);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ToolTipText, brush);
        QBrush brush6(QColor(127, 127, 127, 127));
        brush6.setStyle(Qt::BrushStyle::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::PlaceholderText, brush6);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Accent, brush1);
#endif
        MainWindow->setPalette(palette);
        actionGuardar = new QAction(MainWindow);
        actionGuardar->setObjectName("actionGuardar");
        actionGuardar_como = new QAction(MainWindow);
        actionGuardar_como->setObjectName("actionGuardar_como");
        actionAbrir = new QAction(MainWindow);
        actionAbrir->setObjectName("actionAbrir");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        verticalLayout_12 = new QVBoxLayout();
        verticalLayout_12->setObjectName("verticalLayout_12");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        verticalLayout_11 = new QVBoxLayout();
        verticalLayout_11->setObjectName("verticalLayout_11");
        chkInicio = new QCheckBox(centralwidget);
        chkInicio->setObjectName("chkInicio");

        verticalLayout_11->addWidget(chkInicio);

        horizontalSpacer_13 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_11->addItem(horizontalSpacer_13);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalSpacer_15 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_15);

        lblVelocidad = new QLabel(centralwidget);
        lblVelocidad->setObjectName("lblVelocidad");
        lblVelocidad->setTextFormat(Qt::TextFormat::AutoText);

        horizontalLayout_6->addWidget(lblVelocidad);

        horizontalSpacer_16 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_16);


        verticalLayout_11->addLayout(horizontalLayout_6);

        sldVelocidad = new QSlider(centralwidget);
        sldVelocidad->setObjectName("sldVelocidad");
        sldVelocidad->setOrientation(Qt::Orientation::Horizontal);

        verticalLayout_11->addWidget(sldVelocidad);

        verticalSpacer_11 = new QSpacerItem(208, 158, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_11->addItem(verticalSpacer_11);


        horizontalLayout_7->addLayout(verticalLayout_11);

        horizontalSpacer_18 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_18);


        verticalLayout_12->addLayout(horizontalLayout_7);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        QMaxT1 = new QLabel(centralwidget);
        QMaxT1->setObjectName("QMaxT1");
        QMaxT1->setTextFormat(Qt::TextFormat::AutoText);

        verticalLayout_2->addWidget(QMaxT1);

        txtQinMax = new QLineEdit(centralwidget);
        txtQinMax->setObjectName("txtQinMax");

        verticalLayout_2->addWidget(txtQinMax);

        horizontalSpacer_5 = new QSpacerItem(98, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_2->addItem(horizontalSpacer_5);

        dialQin = new QDial(centralwidget);
        dialQin->setObjectName("dialQin");
        dialQin->setCursor(QCursor(Qt::CursorShape::ClosedHandCursor));

        verticalLayout_2->addWidget(dialQin);

        lcdEntrada = new QLCDNumber(centralwidget);
        lcdEntrada->setObjectName("lcdEntrada");
        lcdEntrada->setFrameShape(QFrame::Shape::Box);
        lcdEntrada->setFrameShadow(QFrame::Shadow::Plain);

        verticalLayout_2->addWidget(lcdEntrada);


        gridLayout_2->addLayout(verticalLayout_2, 0, 0, 1, 1);

        verticalSpacer_9 = new QSpacerItem(20, 178, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_2->addItem(verticalSpacer_9, 0, 1, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        CapacidadT1 = new QLabel(centralwidget);
        CapacidadT1->setObjectName("CapacidadT1");

        verticalLayout->addWidget(CapacidadT1);

        txtCapCisterna = new QLineEdit(centralwidget);
        txtCapCisterna->setObjectName("txtCapCisterna");
        txtCapCisterna->setCursor(QCursor(Qt::CursorShape::IBeamCursor));

        verticalLayout->addWidget(txtCapCisterna);

        pbCisterna = new QProgressBar(centralwidget);
        pbCisterna->setObjectName("pbCisterna");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pbCisterna->sizePolicy().hasHeightForWidth());
        pbCisterna->setSizePolicy(sizePolicy);
        pbCisterna->setMinimumSize(QSize(10, 10));
        QPalette palette1;
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Button, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Light, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Midlight, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Dark, brush2);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Mid, brush3);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Text, brush);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::BrightText, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ButtonText, brush);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Base, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Window, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Shadow, brush);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::AlternateBase, brush1);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ToolTipBase, brush4);
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::PlaceholderText, brush5);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::Accent, brush1);
#endif
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Button, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Light, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Midlight, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Dark, brush2);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Mid, brush3);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Text, brush);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::BrightText, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ButtonText, brush);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Base, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Window, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Shadow, brush);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::AlternateBase, brush1);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ToolTipBase, brush4);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::PlaceholderText, brush5);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::Accent, brush1);
#endif
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush2);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Button, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Light, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Midlight, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Dark, brush2);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Mid, brush3);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Text, brush2);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::BrightText, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ButtonText, brush2);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Base, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Window, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Shadow, brush);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::AlternateBase, brush1);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ToolTipBase, brush4);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::PlaceholderText, brush6);
#endif
#if QT_VERSION >= QT_VERSION_CHECK(6, 6, 0)
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::Accent, brush1);
#endif
        pbCisterna->setPalette(palette1);
        QFont font;
        font.setBold(false);
        font.setStyleStrategy(QFont::PreferAntialias);
        pbCisterna->setFont(font);
        pbCisterna->setValue(10);
        pbCisterna->setOrientation(Qt::Orientation::Vertical);

        verticalLayout->addWidget(pbCisterna);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_14);

        horizontalSpacer_17 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_17);


        verticalLayout->addLayout(horizontalLayout);


        gridLayout_2->addLayout(verticalLayout, 0, 2, 1, 1);

        verticalSpacer_10 = new QSpacerItem(20, 178, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_2->addItem(verticalSpacer_10, 0, 3, 1, 1);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        QMaxT1_2 = new QLabel(centralwidget);
        QMaxT1_2->setObjectName("QMaxT1_2");
        QMaxT1_2->setTextFormat(Qt::TextFormat::AutoText);

        verticalLayout_3->addWidget(QMaxT1_2);

        txtQoutCisterna = new QLineEdit(centralwidget);
        txtQoutCisterna->setObjectName("txtQoutCisterna");

        verticalLayout_3->addWidget(txtQoutCisterna);

        horizontalSpacer = new QSpacerItem(40, 13, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_3->addItem(horizontalSpacer);

        dialQoutCisterna = new QDial(centralwidget);
        dialQoutCisterna->setObjectName("dialQoutCisterna");
        dialQoutCisterna->setCursor(QCursor(Qt::CursorShape::ClosedHandCursor));

        verticalLayout_3->addWidget(dialQoutCisterna);

        lcdSalidaCisterna = new QLCDNumber(centralwidget);
        lcdSalidaCisterna->setObjectName("lcdSalidaCisterna");
        lcdSalidaCisterna->setFrameShadow(QFrame::Shadow::Plain);

        verticalLayout_3->addWidget(lcdSalidaCisterna);


        gridLayout_2->addLayout(verticalLayout_3, 0, 4, 1, 1);


        verticalLayout_12->addLayout(gridLayout_2);


        gridLayout->addLayout(verticalLayout_12, 0, 1, 3, 1);

        horizontalSpacer_19 = new QSpacerItem(57, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_19, 0, 2, 1, 1);

        verticalLayout_10 = new QVBoxLayout();
        verticalLayout_10->setObjectName("verticalLayout_10");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        CapacidadT1_2 = new QLabel(centralwidget);
        CapacidadT1_2->setObjectName("CapacidadT1_2");

        verticalLayout_6->addWidget(CapacidadT1_2);

        txtCapA = new QLineEdit(centralwidget);
        txtCapA->setObjectName("txtCapA");

        verticalLayout_6->addWidget(txtCapA);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_6->addItem(horizontalSpacer_9);

        pbTanqueA = new QProgressBar(centralwidget);
        pbTanqueA->setObjectName("pbTanqueA");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(pbTanqueA->sizePolicy().hasHeightForWidth());
        pbTanqueA->setSizePolicy(sizePolicy1);
        pbTanqueA->setValue(10);
        pbTanqueA->setOrientation(Qt::Orientation::Vertical);

        verticalLayout_6->addWidget(pbTanqueA);


        horizontalLayout_3->addLayout(verticalLayout_6);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        QMaxT1_4 = new QLabel(centralwidget);
        QMaxT1_4->setObjectName("QMaxT1_4");
        QMaxT1_4->setTextFormat(Qt::TextFormat::AutoText);

        verticalLayout_7->addWidget(QMaxT1_4);

        txtQoutA = new QLineEdit(centralwidget);
        txtQoutA->setObjectName("txtQoutA");

        verticalLayout_7->addWidget(txtQoutA);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_7->addItem(horizontalSpacer_4);

        dialQoutA = new QDial(centralwidget);
        dialQoutA->setObjectName("dialQoutA");
        dialQoutA->setCursor(QCursor(Qt::CursorShape::ClosedHandCursor));

        verticalLayout_7->addWidget(dialQoutA);

        lcdSalidaA = new QLCDNumber(centralwidget);
        lcdSalidaA->setObjectName("lcdSalidaA");
        lcdSalidaA->setFrameShadow(QFrame::Shadow::Plain);

        verticalLayout_7->addWidget(lcdSalidaA);


        horizontalLayout_3->addLayout(verticalLayout_7);


        verticalLayout_4->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        chkHabilitarA = new QCheckBox(centralwidget);
        chkHabilitarA->setObjectName("chkHabilitarA");

        horizontalLayout_2->addWidget(chkHabilitarA);

        horizontalSpacer_10 = new QSpacerItem(168, 18, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_10);


        verticalLayout_4->addLayout(horizontalLayout_2);


        verticalLayout_10->addLayout(verticalLayout_4);

        horizontalSpacer_12 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_10->addItem(horizontalSpacer_12);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName("verticalLayout_9");
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        CapacidadT1_3 = new QLabel(centralwidget);
        CapacidadT1_3->setObjectName("CapacidadT1_3");

        verticalLayout_5->addWidget(CapacidadT1_3);

        txtCapB = new QLineEdit(centralwidget);
        txtCapB->setObjectName("txtCapB");

        verticalLayout_5->addWidget(txtCapB);

        horizontalSpacer_20 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_5->addItem(horizontalSpacer_20);

        pbTanqueB = new QProgressBar(centralwidget);
        pbTanqueB->setObjectName("pbTanqueB");
        sizePolicy1.setHeightForWidth(pbTanqueB->sizePolicy().hasHeightForWidth());
        pbTanqueB->setSizePolicy(sizePolicy1);
        pbTanqueB->setValue(10);
        pbTanqueB->setOrientation(Qt::Orientation::Vertical);

        verticalLayout_5->addWidget(pbTanqueB);


        horizontalLayout_4->addLayout(verticalLayout_5);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");
        QMaxT3 = new QLabel(centralwidget);
        QMaxT3->setObjectName("QMaxT3");
        QMaxT3->setTextFormat(Qt::TextFormat::AutoText);

        verticalLayout_8->addWidget(QMaxT3);

        txtQoutB = new QLineEdit(centralwidget);
        txtQoutB->setObjectName("txtQoutB");

        verticalLayout_8->addWidget(txtQoutB);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout_8->addItem(horizontalSpacer_3);

        dialQoutB = new QDial(centralwidget);
        dialQoutB->setObjectName("dialQoutB");
        dialQoutB->setCursor(QCursor(Qt::CursorShape::ClosedHandCursor));

        verticalLayout_8->addWidget(dialQoutB);

        lcdSalidaB = new QLCDNumber(centralwidget);
        lcdSalidaB->setObjectName("lcdSalidaB");
        lcdSalidaB->setFrameShadow(QFrame::Shadow::Plain);

        verticalLayout_8->addWidget(lcdSalidaB);


        horizontalLayout_4->addLayout(verticalLayout_8);


        verticalLayout_9->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        chkHabilitarB = new QCheckBox(centralwidget);
        chkHabilitarB->setObjectName("chkHabilitarB");

        horizontalLayout_5->addWidget(chkHabilitarB);

        horizontalSpacer_11 = new QSpacerItem(58, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_11);


        verticalLayout_9->addLayout(horizontalLayout_5);


        verticalLayout_10->addLayout(verticalLayout_9);


        gridLayout->addLayout(verticalLayout_10, 0, 3, 4, 1);

        horizontalSpacer_8 = new QSpacerItem(57, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_8, 1, 2, 1, 1);

        horizontalSpacer_23 = new QSpacerItem(18, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_23, 2, 0, 1, 1);

        horizontalSpacer_22 = new QSpacerItem(18, 28, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_22, 2, 4, 1, 1);

        verticalSpacer_13 = new QSpacerItem(18, 33, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer_13, 3, 1, 1, 1);

        horizontalSpacer_7 = new QSpacerItem(940, 17, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_7, 4, 0, 1, 4);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionGuardar->setText(QCoreApplication::translate("MainWindow", "Guardar", nullptr));
        actionGuardar_como->setText(QCoreApplication::translate("MainWindow", "Guardar como", nullptr));
        actionAbrir->setText(QCoreApplication::translate("MainWindow", "Abrir", nullptr));
        chkInicio->setText(QCoreApplication::translate("MainWindow", "Iniciar", nullptr));
        lblVelocidad->setText(QCoreApplication::translate("MainWindow", "Velocidad:", nullptr));
        QMaxT1->setText(QCoreApplication::translate("MainWindow", "Q Max [ L / Hs]", nullptr));
        CapacidadT1->setText(QCoreApplication::translate("MainWindow", "Capacidad [ L ]", nullptr));
        QMaxT1_2->setText(QCoreApplication::translate("MainWindow", "Q Max [ L / Hs]", nullptr));
        CapacidadT1_2->setText(QCoreApplication::translate("MainWindow", "Capacidad [ L ]", nullptr));
        QMaxT1_4->setText(QCoreApplication::translate("MainWindow", "Q Max [ L / Hs]", nullptr));
        chkHabilitarA->setText(QCoreApplication::translate("MainWindow", "Habilitar ", nullptr));
        CapacidadT1_3->setText(QCoreApplication::translate("MainWindow", "Capacidad [ L ]", nullptr));
        QMaxT3->setText(QCoreApplication::translate("MainWindow", "Q Max [ L / Hs]", nullptr));
        chkHabilitarB->setText(QCoreApplication::translate("MainWindow", "Habilitar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
