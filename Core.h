#pragma once

#include <QObject>
#include <QString>
#include "ImageViewer.h"
#include <QDebug>
#include <QFileInfo>
#include <QStringList>
#include <QDir>
#include <QImage>
#include <QList>
class Core: public QObject
{
    Q_OBJECT
public:
    struct ImageInfo
    {
        QString name = "NULL";
        QString type = "NULL";
        int size = 0;
    };
    explicit Core(QObject *parent = nullptr);
    void getFilePath(QString _filePath);
    void setImageViewer(ImageViewer *_iv);
    void openImage();
    void openNextImage();
    void openLastImage();
    ImageInfo getCurrentImageInfo();
    QString m_lastDirectoryPath;
private:
    QString m_filePath;
    QStringList m_fileList;
    int m_fileindex = 0;
    ImageViewer *m_iv;
    void scanCurrentDirectory(const QString &dir);
    void setCurrentImage(int _imageIndex);
    QImage m_currentImage;
    
    QFileInfo m_currentFileInfo;
    ImageInfo m_CurrentImageInfo = {};
};
