#pragma once

#include <QWidget>
#include "ImageViewer.h"
#include <QPushButton>
#include <QGridLayout>
#include <QVBoxLayout>
#include <QString>
#include <QDebug>
class Shell: public QWidget
{
    Q_OBJECT

public:
    explicit Shell(QWidget *parent = nullptr);
    void setImage();
    ImageViewer* getImageViewer(); 
private:
    QPushButton *m_btn_fileDlg;
    QVBoxLayout *m_vbox;
    QGridLayout *m_grid;
    ImageViewer *m_iv;
signals:
};
