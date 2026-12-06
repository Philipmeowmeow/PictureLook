#pragma once

#include <QWidget>
#include "ImageViewer.h"
#include <QPushButton>
#include <QGridLayout>
#include <QVBoxLayout>
#include <QString>
#include <QDebug>
#include <QLabel>
class Shell: public QWidget
{
    Q_OBJECT

public:
    explicit Shell(QWidget *parent = nullptr);
    void setImage();
    ImageViewer* getImageViewer(); 
    QPushButton *m_btn_fileDlg;
    QPushButton *m_btn_BT;
private:
    
    QVBoxLayout *m_vbox;
    QGridLayout *m_grid;
    ImageViewer *m_iv; 
signals:
};
