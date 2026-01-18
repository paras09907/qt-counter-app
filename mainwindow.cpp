#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    count=0;
    ui->counterDisplay->setText(QString::number(count));
    connect(ui->btnInc,&QPushButton::clicked,this,&MainWindow::increment);
    connect(ui->btnDec,&QPushButton::clicked,this,&MainWindow::decrement);
    connect(ui->btnReset,&QPushButton::clicked,this,&MainWindow::reset);
    // Window background
    this->setStyleSheet("background-color: #1e1e1e;");

    // Label styling
    ui->counterDisplay->setStyleSheet(
        "QLabel {"
        "color: white;"
        "font-size: 28px;"
        "font-weight: bold;"
        "}"
        );
    ui->btnInc->setStyleSheet(
        "QPushButton {"
        "background-color: #4CAF50;"
        "color: white;"
        "font-size: 16px;"
        "border-radius: 8px;"
        "padding: 8px;"
        "}"
        "QPushButton:hover {"
        "background-color: #45a049;"
        "}"
        );
    ui->btnDec->setStyleSheet(
        "QPushButton {"
        "background-color: #f44336;"
        "color: white;"
        "font-size: 16px;"
        "border-radius: 8px;"
        "padding: 8px;"
        "}"
        "QPushButton:hover {"
        "background-color: #e53935;"
        "}"
        );
    ui->btnReset->setStyleSheet(
        "QPushButton {"
        "background-color: #2196F3;"
        "color: white;"
        "font-size: 16px;"
        "border-radius: 8px;"
        "padding: 8px;"
        "}"
        "QPushButton:hover {"
        "background-color: #1e88e5;"
        "}"
        );


}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::increment()
{
    count++;
    ui->counterDisplay->setText(QString::number(count));
}

void MainWindow::decrement()
{   if(count>0){
    count--;
    ui->counterDisplay->setText(QString::number(count));
    }
}

void MainWindow::reset()
{
    count=0;
    ui->counterDisplay->setText(QString::number(count));
}
