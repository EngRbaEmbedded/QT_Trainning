#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>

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
    QMessageBox::about(this,"Testando","Para aprender");
}

void MainWindow::on_pushButton_2_clicked()
{
    QMessageBox::aboutQt(this,"Testando");
}

void MainWindow::on_pushButton_3_clicked()
{
    QMessageBox::critical(this,"Tipo","ERRO");
}

void MainWindow::on_pushButton_4_clicked()
{
    QMessageBox::information(this,"Segue o texto","Somente teste");
}

void MainWindow::on_pushButton_5_clicked()
{
    QMessageBox::question(this,"Pergunta","Voçe aceita a JESUS como seu SALVADOR?");
}

void MainWindow::on_pushButton_6_clicked()
{
    QMessageBox::warning(this,"Cuidado","Voçe esta em perigo");
}

