#pragma once

#include <QWidget>
#include <QImage>
#include <QPainter>
#include <QWheelEvent>
#include <QMouseEvent>
#include <QStyle>
class ImageViewer: public QWidget
{
    Q_OBJECT

public:
    explicit ImageViewer(QWidget *parent = nullptr);
    void setImage(QImage _image);
    
protected:
    void paintEvent(QPaintEvent *event) override;
    void wheelEvent(QWheelEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
    
    void mouseMoveEvent(QMouseEvent *event) override;
private:
    QImage m_image;
    double m_zoom = 1.0f;
    bool isDisplayImage = false;
    bool isDragImage = false;
    QPointF pos = {};
    QPointF src = {};
   
signals:
};
