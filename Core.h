#pragma once

#include <QObject>
#include <QString>
#include "ImageViewer.h"
#include <QDebug>
#include <QFileInfo>
#include <QStringList>
#include <QDir>
class Core: public QObject
{
    Q_OBJECT

public:
    explicit Core(QObject *parent = nullptr);
    void getFilePath(QString _filePath);
    void setImageViewer(ImageViewer *_iv);
    void openImage();
    void openNextImage();
    void openLastImage();
    QString m_lastDirectoryPath;
private:
    
    QString m_filePath;
    QStringList m_fileList;
    int m_fileindex = 0;
    ImageViewer *m_iv;
    void scanCurrentDirectory(const QString &dir);
  
};
