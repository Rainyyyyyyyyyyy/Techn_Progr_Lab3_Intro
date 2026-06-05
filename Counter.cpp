#include "Counter.h"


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
