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
    m_fileindex = m_fileList.indexOf(fi.absoluteFilePath());
    qDebug()<<"this DirectoryPath is"<<m_lastDirectoryPath;
   
}


void Core::setImageViewer(ImageViewer *_iv)
{
    m_iv = _iv;
}

void Core::openImage()
{
   setCurrentImage(m_fileindex);
    if (m_currentImage.isNull())
        return;
    m_iv->setImage(m_currentImage);

}

void Core::scanCurrentDirectory(const QString &dir)
{
        const QDir d(dir);
    QFileInfoList list = d.entryInfoList(
        {"*.png", "*.jpg", "*.jpeg", "*.bmp", "*.webp", "*.gif"},
        QDir::Files | QDir::Readable, QDir::NoSort);

    m_fileList.clear();
    m_images.clear();
    for (const QFileInfo &fi : list)
        m_fileList << fi.absoluteFilePath();
    qDebug()<<m_fileList.size();
    for(int i = 0; i < m_fileList.size(); i++)
         m_images.append(QImage(m_fileList.at(i)));
   
}

void Core::setCurrentImage(int _imageIndex)
{
    if(m_images.empty())
        return;
    if (m_images.at(_imageIndex).isNull())
        return;
    m_currentImage = m_images.at(_imageIndex);
}



void Core::openNextImage()
{
    if(m_fileindex+1 >= m_fileList.size())
    {
        return;
    }
    m_filePath = m_fileList.at(++m_fileindex);
    openImage();
}
void Core::openLastImage()
{
    if(m_fileindex <= 0)
    {
        return;
    }
    m_filePath = m_fileList.at(--m_fileindex);
    openImage();
}
