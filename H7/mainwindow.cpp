#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::click);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::reset);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::click()
{
    counter++;
    QString s = QString::number(counter);
    ui->labelInfo->setText("Painiketta painettu "+s+" kertaa");
    ui->txtResult->setText(s);
}

void MainWindow::reset()
{
    counter = 0;
    QString s = QString::number(counter);
    ui->labelInfo->setText("Painiketta painettu "+s+" kertaa");
    ui->txtResult->setText(s);
}
