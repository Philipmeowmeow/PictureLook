#include "Core.h"

Core::Core(QObject *parent)
    : QObject{parent}
{
    m_lastDirectoryPath = "c:\\";
}

void Core::getFilePath(QString _filePath)
{
    m_filePath = _filePath;
    if(m_filePath == nullptr){
        qDebug()<<"this path is null!!!";
        return;
    }
    const QFileInfo fi(m_filePath);
    m_lastDirectoryPath = fi.absolutePath();
    qDebug()<<"this DirectoryPath is"<<m_lastDirectoryPath;
    
}


void Core::setImageViewer(ImageViewer *_iv)
{
    m_iv = _iv;
}

void Core::openImage()
{
    m_iv->putImage(m_filePath);
}
