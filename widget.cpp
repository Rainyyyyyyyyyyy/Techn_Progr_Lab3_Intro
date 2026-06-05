#include "widget.h"
#include "ui_widget.h"



namespace CalcusSquare {
CalcusSquareWidget::CalcusSquareWidget(QWidget *parent)
    : QWidget(parent)
{
    this->setGeometry(100,100,400,200);
    // Устанавливаем заголовок окна
    setWindowTitle("Task 2.7 Возведение в квадрат");

    // Создаём виджеты
    inputLabel = new QLabel("Введите число:", this);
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

CalcusSquareWidget::~CalcusSquareWidget(){}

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
}// namespace CalcusSquare





namespace Counter{
CounterWidget::CounterWidget(QWidget *parent) : QWidget(parent) {
     this->setGeometry(100,100,400,200);

     setWindowTitle("Task 2.8 Счётчик по 1 и по 5");

     Output1Label = new QLabel("Счёт по 1", this);
     Output5Label = new QLabel("Счёт по 5", this);
     Output1Edit = new QLineEdit(this);
     Output5Edit = new QLineEdit(this);
     plusButton = new QPushButton("+1", this);
     exitButton = new QPushButton("Exit", this);

     QHBoxLayout *LabelsLayout = new QHBoxLayout();
     QHBoxLayout *EditsLayout = new QHBoxLayout();
     QHBoxLayout *ButtonsLayout = new QHBoxLayout();
     LabelsLayout->addWidget(Output1Label);
     LabelsLayout->addWidget(Output5Label);
     EditsLayout->addWidget(Output1Edit);
     EditsLayout->addWidget(Output5Edit);
     ButtonsLayout->addWidget(plusButton);
     ButtonsLayout->addWidget(exitButton);

     QVBoxLayout *mainLayout = new QVBoxLayout(this);
     mainLayout->addLayout(LabelsLayout);
     mainLayout->addLayout(EditsLayout);
     mainLayout->addLayout(ButtonsLayout);



     connect(plusButton, &QPushButton::clicked, this, &CounterWidget::add1);
     connect(this, &CounterWidget::got5, this, &CounterWidget::update5);
     connect(exitButton, &QPushButton::clicked, this, &QWidget::close);

}
CounterWidget::~CounterWidget(){}
void CounterWidget::add1(){
     bool isNumber = false;
     QString text1 = Output1Edit->text();
     unsigned int number1 = text1.toUInt(&isNumber);
     if(isNumber){
        number1++;
        Output1Edit->setText(QString::number(number1));
        if(number1!=0 && number1%5 ==0)emit got5();
        //Output5Edit->setText(QString(number1/5));
     }else{
        QMessageBox::warning(this, "Ошибка", "Некорректный ввод или слишком большое число!");
        Output1Edit->selectAll();
        Output1Edit->setFocus();
     }
}

void CounterWidget::update5(){
     QString text1 = Output1Edit->text();
     unsigned int number5 = text1.toUInt();
     number5 /= 5;
     Output5Edit->setText(QString::number(number5));
}
} //namespace Counter

