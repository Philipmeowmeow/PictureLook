#pragma once

#include <QWidget>
#include <QImage>
#include <QPainter>
class ImageViewer: public QWidget
{
    Q_OBJECT

public:
    explicit ImageViewer(QWidget *parent = nullptr);
    void setImage(QImage _image);
protected:
    void paintEvent(QPaintEvent *event) override;
private:
    QImage m_image;
signals:
};
