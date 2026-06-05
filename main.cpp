#include "Counter.h"
#include "SquareCalc.h"
#include "Drawing.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    //CalcusSquare::CalcusSquareWidget w1;
    //Counter::CounterWidget w2;
    Drawing::DrawingWidget w3;
    //w1.show();
    //w2.show();
    w3.show();
    return a.exec();
}
