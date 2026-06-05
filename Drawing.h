#ifndef DRAWING_H
#define DRAWING_H


#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

namespace Drawing{

class Figura {
protected:
    int x, y;
    int halflen;
    int dx, dy;
    int r;

    virtual void draw(QPainter *Painter)=0;

public:
    Figura(int X, int Y, int Halflen): x(X), y(Y), halflen(Halflen){}
    void move(float Alpha,QPainter *Painter);
};
//============================
class MyLine : public Figura {
protected:
    void draw(QPainter *Painter);
public:
    MyLine(int x, int y, int halflen) : Figura(x, y, halflen){}
};
//============================
class MyRect : public Figura {
protected:
    void draw(QPainter *Painter);
public:
    MyRect(int x, int y, int halflen) : Figura(x, y, halflen){}
};
//============================
class Area : public QWidget
{
    int myTimer; // идентификатор таймера
    float alpha; // угол поворота
public:
    Area(QWidget *parent = 0);
    ~Area();
    MyLine *myline;
    MyRect *myrect;
protected:

    void paintEvent(QPaintEvent *event);
    void timerEvent(QTimerEvent *event);
    void showEvent(QShowEvent *event);
    void hideEvent(QHideEvent *event);
};


class DrawingWidget : public QWidget {
    Q_OBJECT
public:
    DrawingWidget(QWidget *parent = nullptr);
    ~DrawingWidget() {}

protected:
    Area * area;
    QPushButton * exitButton;

};

} // namespace Drawing
#endif // DRAWING_H
