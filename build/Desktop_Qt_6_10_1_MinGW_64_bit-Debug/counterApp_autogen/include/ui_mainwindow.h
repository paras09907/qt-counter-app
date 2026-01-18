/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QPushButton *btnReset;
    QPushButton *btnDec;
    QPushButton *btnInc;
    QLabel *counterDisplay;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(410, 450);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayoutWidget = new QWidget(centralwidget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(40, 70, 211, 301));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        btnReset = new QPushButton(gridLayoutWidget);
        btnReset->setObjectName("btnReset");

        gridLayout->addWidget(btnReset, 5, 1, 1, 1);

        btnDec = new QPushButton(gridLayoutWidget);
        btnDec->setObjectName("btnDec");

        gridLayout->addWidget(btnDec, 2, 1, 1, 1);

        btnInc = new QPushButton(gridLayoutWidget);
        btnInc->setObjectName("btnInc");

        gridLayout->addWidget(btnInc, 2, 0, 1, 1);

        counterDisplay = new QLabel(gridLayoutWidget);
        counterDisplay->setObjectName("counterDisplay");
        QFont font;
        font.setPointSize(30);
        counterDisplay->setFont(font);
        counterDisplay->setFrameShape(QFrame::Shape::StyledPanel);
        counterDisplay->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(counterDisplay, 1, 0, 1, 2);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 410, 21));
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
        btnReset->setText(QCoreApplication::translate("MainWindow", "RESET", nullptr));
        btnDec->setText(QCoreApplication::translate("MainWindow", "DECREMENT", nullptr));
        btnInc->setText(QCoreApplication::translate("MainWindow", "INCREMENT", nullptr));
        counterDisplay->setText(QCoreApplication::translate("MainWindow", "Text:0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
