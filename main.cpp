#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CalcusSquareWidget w;
    w.show();
    return a.exec();
}
