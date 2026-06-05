#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

namespace CalcusSquare {
class CalcusSquareWidget : public QWidget
{
    Q_OBJECT

private:
    QLabel *inputLabel;
    QLineEdit *inputEdit;
    QLabel *outputLabel;
    QLineEdit *outputEdit;
    QPushButton *calcButton;
    QPushButton *exitButton;

public:
    CalcusSquareWidget(QWidget *parent = nullptr);
    ~CalcusSquareWidget();

private slots:
    void calculate();
    // void exitprogram(); // по нажатию на клавишу exit, но в Qt есть функция QWidget::close()

};
} // namespace CalcusSquare

namespace Counter{
class CounterWidget : public QWidget
{
    Q_OBJECT

private:
    QLabel *Output1Label;       // надпись "Счёт по 1"
    QLabel *Output5Label;       // надпись "Счёт по 5"
    QPushButton *plusButton;    // кнопка "+1"
    QPushButton *exitButton;    // кнопка выхода
    QLineEdit *Output1Edit;     // поле для вывода "по 1"
    QLineEdit *Output5Edit;     // поле для вывода "по 5"



public:
    CounterWidget(QWidget *parent = nullptr);
    ~CounterWidget();

signals:
    void got5();    // сигнал 5-го нажатия на кнопку
private slots:

    void add1();    //  по сигналу от нажатия на кпопку
    void update5(); // по сигналу от 5-го нажатия на кнопку
};
} // namespace Counter

#endif // WIDGET_H
