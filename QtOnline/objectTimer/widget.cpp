#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);

    picID = 1;
    // 初始化显示图片 1.jpg
    QPixmap pix("E:\\Project\\QtProject\\QtOnline\\objectTimer\\1.jpg");
    ui->label->setPixmap(pix);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_startButton_clicked()
{
    // 开启定时器，返回定时器编号
    myTimerId = this->startTimer(TIMEOUT);
}

void Widget::timerEvent(QTimerEvent *event)
{
    if (event->timerId() != myTimerId)  return;

    QString path("E:\\Project\\QtProject\\QtOnline\\objectTimer\\");
    path += QString::number(picID);
    path += ".jpg";

    QPixmap pix(path);
    ui->label->setPixmap(pix);

    if (++picID == 5) picID = 1;
}

void Widget::on_pushButton_2_clicked()
{
    this->killTimer(myTimerId);
}
