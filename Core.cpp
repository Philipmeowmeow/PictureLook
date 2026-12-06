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
    if (m_filePath.isEmpty())
        return;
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
    for (const QFileInfo &fi : list)
        m_fileList << fi.absoluteFilePath();
    qDebug()<<m_fileList.size();
   
}

void Core::setCurrentImage(int _imageIndex)
{
   if (_imageIndex < 0 || _imageIndex >= m_fileList.size())   // ① 边界检查
        return;

    m_currentImage = QImage(m_fileList.at(_imageIndex));        // ② 现读
    if (m_currentImage.isNull())
        return;

    m_currentFileInfo = QFileInfo(m_fileList.at(_imageIndex));
    m_CurrentImageInfo.name = m_currentFileInfo.fileName();
    m_CurrentImageInfo.size = m_currentFileInfo.size();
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

Core::ImageInfo Core::getCurrentImageInfo()
{
    return m_CurrentImageInfo;
}
