#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    m_fileDlg = new QFileDialog(); 
    m_shell = new Shell(this);
    m_core = new Core(this);
    m_core->setImageViewer(m_shell->getImageViewer());
    connect(this,&MainWindow::sendFilePath,m_core,&Core::getFilePath);
    buildActions();
    buildToolBar();
    setCentralWidget(m_shell);
    setWindowTitle("PictureLook");  

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::editMsgBox(QMessageBox &_Msgbox)
{
   
    _Msgbox.setText(m_core->getCurrentImageInfo().name +
                    "\n"+
                    QString::number(m_core->getCurrentImageInfo().size));
}

void MainWindow::buildToolBar()
{
    m_toolBar = addToolBar("主菜单");
    m_toolBar->setObjectName("mainToolBar");  
    m_toolBar->setMovable(false);        
    m_toolBar->setFloatable(false);
    m_toolBar->setIconSize(QSize(80, 40));
    m_toolBar->setToolButtonStyle(Qt::ToolButtonIconOnly);
    m_toolBar->addAction(m_openAct);
    m_toolBar->addSeparator();
    m_toolBar->addAction(m_lastAct);
    m_toolBar->addSeparator();
    m_toolBar->addAction(m_nextAct);
    m_toolBar->addSeparator();
}

void MainWindow::buildActions()
{
    m_openAct = new QAction(this);
    m_lastAct = new QAction(this);
    m_nextAct = new QAction(this);
    QIcon iconOpen(":/icons/open.png");
    QIcon iconLast(":/icons/last.png");
    QIcon iconNext(":/icons/next.png");
    if (iconOpen.isNull())
        iconOpen = style()->standardIcon(QStyle::SP_DialogOpenButton);
    m_openAct->setIcon(iconOpen);
    if (iconLast.isNull())
        iconLast = style()->standardIcon(QStyle::SP_ArrowBack);
    m_lastAct->setIcon(iconLast); 
     if (iconNext.isNull())
        iconNext = style()->standardIcon(QStyle::SP_ArrowForward);
    m_nextAct->setIcon(iconNext); 
    connect(m_openAct,&QAction::triggered,this,[this]
        {
            emit sendFilePath(m_fileDlg->getOpenFileName(this,"选择图片",m_core->m_lastDirectoryPath,"图片 (*.png *.jpg *.jpeg *.bmp *.webp)"));
            m_core->openImage();
        });
    connect(m_nextAct,&QAction::triggered,m_core,&Core::openNextImage);  
    connect(m_lastAct,&QAction::triggered,m_core,&Core::openLastImage);  
    connect(m_shell->m_btn_fileDlg,&QPushButton::clicked,this,[this]
        {
            
            editMsgBox(this->m_mbox);
            m_mbox.show();
        });
}


