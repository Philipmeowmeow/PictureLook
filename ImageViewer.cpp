#include "ImageViewer.h"

ImageViewer::ImageViewer(QWidget *parent)
    : QWidget{parent}
{

   
}

void ImageViewer::setImage(QImage _image)
{
    update();
    m_image = _image;
}



void ImageViewer::paintEvent(QPaintEvent *event)
{
    QPainter p(this);
    p.fillRect(this->geometry(),QColor(Qt::black));
    if(m_image.isNull())
        return;
     p.setRenderHint(QPainter::SmoothPixmapTransform, true);

    const QSizeF s = QSizeF(m_image.size()).scaled(size(), Qt::KeepAspectRatio);
    const QRectF target(QPointF((width()  - s.width())  / 2.0,
                                (height() - s.height()) / 2.0), s);
    p.drawImage(target, m_image);

}
