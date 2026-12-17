#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    setWindowTitle("Виджеты");
    ui->groupBox->setTitle("Выберите вариант");

    // Имена переключателей
    ui->radioButton->setText("Первый вариант");
    ui->radioButton_2->setText("Второй вариант");
    ui->radioButton->setChecked(true);

    // Выпадающий список (не больше 10 элементов)
    ui->comboBox->addItems({"Понедельник", "Вторник", "Среда",
                            "Четверг", "Пятница"});

    // Кнопка: новая надпись и тип Toggle
    ui->pushButton->setText("Добавить 10%");
    ui->pushButton->setCheckable(true);

    // Прогресс-бар: минимум, максимум, текущее значение
    ui->progressBar->setMinimum(0);
    ui->progressBar->setMaximum(100);
    ui->progressBar->setValue(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    int value = ui->progressBar->value() + 10;

    if (value > ui->progressBar->maximum())
        value = ui->progressBar->minimum();

    ui->progressBar->setValue(value);
}
