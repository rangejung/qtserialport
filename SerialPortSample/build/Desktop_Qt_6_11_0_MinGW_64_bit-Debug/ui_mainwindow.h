/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *btnPortsInfo;
    QComboBox *cmbPorts;
    QPushButton *btnOpenPort;
    QPushButton *btnSend;
    QLineEdit *lnMessage;
    QListWidget *lstMessages;
    QPushButton *btnStart;
    QPushButton *btnStop;
    QPushButton *btnChangeSpeed;
    QSpinBox *spnSpeed;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 285);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        btnPortsInfo = new QPushButton(centralwidget);
        btnPortsInfo->setObjectName("btnPortsInfo");
        btnPortsInfo->setGeometry(QRect(40, 40, 80, 24));
        cmbPorts = new QComboBox(centralwidget);
        cmbPorts->setObjectName("cmbPorts");
        cmbPorts->setGeometry(QRect(130, 40, 111, 24));
        btnOpenPort = new QPushButton(centralwidget);
        btnOpenPort->setObjectName("btnOpenPort");
        btnOpenPort->setGeometry(QRect(250, 40, 80, 24));
        btnSend = new QPushButton(centralwidget);
        btnSend->setObjectName("btnSend");
        btnSend->setGeometry(QRect(250, 70, 80, 24));
        lnMessage = new QLineEdit(centralwidget);
        lnMessage->setObjectName("lnMessage");
        lnMessage->setGeometry(QRect(50, 70, 191, 24));
        lstMessages = new QListWidget(centralwidget);
        lstMessages->setObjectName("lstMessages");
        lstMessages->setGeometry(QRect(340, 20, 256, 192));
        btnStart = new QPushButton(centralwidget);
        btnStart->setObjectName("btnStart");
        btnStart->setGeometry(QRect(230, 120, 80, 24));
        btnStop = new QPushButton(centralwidget);
        btnStop->setObjectName("btnStop");
        btnStop->setGeometry(QRect(230, 150, 80, 24));
        btnChangeSpeed = new QPushButton(centralwidget);
        btnChangeSpeed->setObjectName("btnChangeSpeed");
        btnChangeSpeed->setGeometry(QRect(230, 180, 91, 24));
        spnSpeed = new QSpinBox(centralwidget);
        spnSpeed->setObjectName("spnSpeed");
        spnSpeed->setGeometry(QRect(141, 180, 71, 25));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 18));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnPortsInfo->setText(QCoreApplication::translate("MainWindow", "Ports", nullptr));
        btnOpenPort->setText(QCoreApplication::translate("MainWindow", "Open", nullptr));
        btnSend->setText(QCoreApplication::translate("MainWindow", "Send", nullptr));
        btnStart->setText(QCoreApplication::translate("MainWindow", "Start", nullptr));
        btnStop->setText(QCoreApplication::translate("MainWindow", "Stop", nullptr));
        btnChangeSpeed->setText(QCoreApplication::translate("MainWindow", "Change Speed", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
