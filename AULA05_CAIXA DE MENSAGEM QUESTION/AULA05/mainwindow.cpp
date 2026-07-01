#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "QMessageBox"
#include "QDebug"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QMessageBox::StandardButton resposta = QMessageBox::question(this,"Notificação","Voçe aceita a Jesus como seu Salvador?", QMessageBox::Yes|QMessageBox::No);
    if(resposta == QMessageBox::Yes){
        QMessageBox::information(this,"Resposta","Tera a vida Eterna ");
    }else{
        QMessageBox::critical(this,"Resposta","O inferno te espera");
        qDebug()<<"Só escolhe errado mesmo né";
    }
}

void MainWindow::on_pushButton_2_clicked()
{
    QApplication::quit();
}

