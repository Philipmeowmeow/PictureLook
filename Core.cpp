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
    scanCurrentDirectory(m_lastDirectoryPath);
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

void Core::scanCurrentDirectory(const QString &dir)
{
        const QDir d(dir);
    QFileInfoList list = d.entryInfoList(
        {"*.png", "*.jpg", "*.jpeg", "*.bmp", "*.webp", "*.gif"},
        QDir::Files | QDir::Readable, QDir::NoSort);

    m_fileList.clear();
    for (const QFileInfo &fi : list)
        m_fileList << fi.absoluteFilePath();
    qDebug()<<m_fileList.size();
}

void Core::openNextImage()
{
    if(m_fileindex+1 >= m_fileList.size())
    {
        return;
    }
    m_filePath = m_fileList.at(++m_fileindex);
     m_iv->putImage(m_filePath);
}
void Core::openLastImage()
{
    if(m_fileindex <= 0)
    {
        return;
    }
    m_filePath = m_fileList.at(--m_fileindex);
     m_iv->putImage(m_filePath);
}
