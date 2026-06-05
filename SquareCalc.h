#ifndef SQUARECALC_H
#define SQUARECALC_H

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





#endif // SQUARECALC_H
