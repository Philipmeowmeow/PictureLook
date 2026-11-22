#include "ImageViewer.h"

ImageViewer::ImageViewer(QWidget *parent)
    : QWidget{parent}
{
    m_lb = new QLabel(this);
    m_pm = new QPixmap;
    m_lb->setFixedSize(600,600);
   
}

void ImageViewer::putImage(QString path)
{
    currentImg = QImage(path);
    if(currentImg.isNull()) {
        *m_pm = QPixmap();
        m_lb->setText("无法加载：");
        return;
    }
    *m_pm = QPixmap::fromImage(currentImg);
     m_lb->setPixmap(m_pm->scaled(m_lb->size(),
                                      Qt::KeepAspectRatio,
                                      Qt::SmoothTransformation));
}
