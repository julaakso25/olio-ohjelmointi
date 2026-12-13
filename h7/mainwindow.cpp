#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Kytketaan painikkeiden clicked-signaalit slotteihin.
    connect(ui->btnCount, &QPushButton::clicked,
            this, &MainWindow::btnCountClicked);
    connect(ui->btnReset, &QPushButton::clicked,
            this, &MainWindow::btnResetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnCountClicked()
{
    counter++;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}

void MainWindow::btnResetClicked()
{
    counter = 0;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}
