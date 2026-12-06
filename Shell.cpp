#include "Shell.h"

Shell::Shell(QWidget *parent)
    : QWidget{parent}
{
    m_btn_fileDlg =new QPushButton;
    m_btn_fileDlg->setFixedSize(80,55);
    //m_btn_fileDlg->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    m_vbox = new QVBoxLayout;
    m_vbox->setSpacing(1);
    m_iv = new ImageViewer;
    m_iv->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    m_iv->setMinimumSize(1, 1);
    m_btn_fileDlg->setText("查看图片信息");
    setLayout(m_vbox);
    m_vbox->addWidget(m_iv,1);
    m_vbox->addWidget(m_btn_fileDlg);
    
}

ImageViewer *Shell::getImageViewer()
{
    return m_iv;
}
