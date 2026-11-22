#pragma once

#include <QWidget>
#include <QLabel>
#include <QPixmap>
#include <QImage>
class ImageViewer: public QWidget
{
    Q_OBJECT

public:
    explicit ImageViewer(QWidget *parent = nullptr);
    void putImage(QString path);
private:
    QLabel *m_lb;
    QPixmap *m_pm;
    QImage currentImg;
signals:
};
