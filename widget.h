#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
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
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void calculate();
    // void exitprogram(); // по нажатию на клавишу exit, но в Qt есть функция QWidget::close()

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
