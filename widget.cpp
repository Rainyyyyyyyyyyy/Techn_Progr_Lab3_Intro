#include "widget.h"
#include "ui_widget.h"

CalcusSquareWidget::CalcusSquareWidget(QWidget *parent)
    : QWidget(parent)
   {
    this->setGeometry(100,100,400,200);
    // Устанавливаем заголовок окна
    setWindowTitle("Task 2.7 Возведение в квадрат");

    // Создаём виджеты
    inputLabel = new QLabel("Введите число:", this);
    //inputLabel->setGeometry()
    inputEdit = new QLineEdit(this);

    outputLabel = new QLabel("Результат:", this);
    outputEdit = new QLineEdit(this);
    outputEdit->setReadOnly(true);  // пользователь не должен редактировать результат

    calcButton = new QPushButton("Calculate", this);
    exitButton = new QPushButton("Exit", this);

    // Layout самостоятельно будет распологать элементы внутри

    // QVBoxLayout - вертикальное расположение
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->addWidget(inputLabel);
    mainLayout->addWidget(inputEdit);
    mainLayout->addWidget(outputLabel);
    mainLayout->addWidget(outputEdit);
    // QHBoxLayout - горизонтальное расположение
    QHBoxLayout *buttonLayout = new QHBoxLayout();
    buttonLayout->addWidget(calcButton);
    buttonLayout->addWidget(exitButton);
    mainLayout->addLayout(buttonLayout);

    // Подключаем сигналы к слотам
    connect(calcButton, &QPushButton::clicked, this, &CalcusSquareWidget::calculate);
    connect(exitButton, &QPushButton::clicked, this, &QWidget::close);

    //ui->setupUi(this);
}

CalcusSquareWidget::~CalcusSquareWidget()
{
    //delete ui;
}

// функция вычисления. Активируется по нажатию кнопки calcButton посредством слот-сигнала
void CalcusSquareWidget::calculate()
{
    QString inputText = inputEdit->text();

    // Проверяем, не пустое ли поле
    if (inputText.isEmpty()) {
        QMessageBox::warning(this, "Внимание", "Пожалуйста, введите число.");
        return;
    }

    // Преобразуем строку в число
    bool isNumber;  // флаг на конвертацию в число
    double value = inputText.toDouble(&isNumber);
    // если число, тогда считаем
    if (isNumber) {
        double result = value * value;
        // выводим результат
        outputEdit->setText(QString::number(result));
    } else {
        // иначе выводим сообщение об ошибке
        QMessageBox::warning(this, "Ошибка", "Введено неверное значение. Пожалуйста, введите число.");
        // для удобства - выделить некорректный ввод в поле для ввода
        inputEdit->selectAll();
        inputEdit->setFocus();
    }
}
