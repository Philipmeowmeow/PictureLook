#include "ImageViewer.h"

ImageViewer::ImageViewer(QWidget *parent)
    : QWidget{parent}
{
   
}

void ImageViewer::setImage(QImage _image)
{
    m_image = _image;
    isDisplayImage = true;
    pos = QPointF(this->width()/2,this->height()/2);
    update();
}

void ImageViewer::paintEvent(QPaintEvent *event)
{
    QPainter p(this);
    if(m_image.isNull())
        return;
     p.setRenderHint(QPainter::SmoothPixmapTransform, true);
    const QSizeF s = QSizeF(m_image.width()*m_zoom,
                            m_image.height()*m_zoom);
    const QRectF target(pos , s);
    p.drawImage(target, m_image);
}

void ImageViewer::wheelEvent(QWheelEvent *event)
{
    double tmp = 0.0;
    tmp = double(event->angleDelta().y()) /(120*10);
    if(isDisplayImage)
        m_zoom = m_zoom - tmp;
    if (m_zoom < 0.1f)
        m_zoom = 0.1f;
    qDebug()<<m_zoom;
    update();
}

void ImageViewer::mousePressEvent(QMouseEvent *event)
{
    src = event->pos() - pos;
}

void ImageViewer::mouseMoveEvent(QMouseEvent *event)
{
    pos = event->pos() - src;
    update();

}

