#include "Drawing.h"
#include <math.h>
#include <QtGui>

namespace Drawing {

void Figura::move(float Alpha,QPainter *Painter) {
    dx=halflen*cos(Alpha);
    dy=halflen*sin(Alpha);
    draw(Painter);
}

void MyLine::draw(QPainter *Painter) {
    Painter->drawLine(x+dx,y+dy,x-dx,y-dy);
}

void MyRect::draw(QPainter *Painter) {
    Painter->drawLine(x+dx,y+dy,x+dy,y-dx);
    Painter->drawLine(x+dy,y-dx,x-dx,y-dy);
    Painter->drawLine(x-dx,y-dy,x-dy,y+dx);
    Painter->drawLine(x-dy,y+dx,x+dx,y+dy);
}



Area::Area(QWidget *parent):QWidget(parent) {
    setFixedSize(QSize(300,200));
    myline=new MyLine(80,100,50);
    myrect=new MyRect(220,100,50);
    alpha=0;
}
// запуск таймера
void Area::showEvent(QShowEvent *) {
    myTimer=startTimer(25);
}
// отрисовка
void Area::paintEvent(QPaintEvent *) {
    QPainter painter(this);
    painter.setPen(Qt::red);
    myline->move(alpha,&painter);
    // создать таймер
    myrect->move(alpha*(-0.5),&painter);
}
// смена положения по таймеру
void Area::timerEvent(QTimerEvent *event) {
    if (event->timerId() == myTimer) {
        alpha=alpha+0.2;
        update();
    }
    else QWidget::timerEvent(event);
}
// выключение таймера
void Area::hideEvent(QHideEvent *) {
    killTimer(myTimer);
}
Area::~Area()
{
    delete myline;
    delete myrect;
}

DrawingWidget::DrawingWidget(QWidget *parent){
    setWindowTitle("Task 2.9 Рисование фигур");

    area = new Area(this);
    exitButton = new QPushButton("Exit", this);
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(area);
    layout->addWidget(exitButton);

    connect(exitButton, &QPushButton::clicked, this, &QWidget::close);
}
} // namespace Drawing
