#pragma once

#include <QObject>
#include <QString>
#include "ImageViewer.h"
#include <QDebug>
#include <QFileInfo>
class Core: public QObject
{
    Q_OBJECT

public:
    explicit Core(QObject *parent = nullptr);
    void getFilePath(QString _filePath);
    void setImageViewer(ImageViewer *_iv);
    void openImage();
    QString m_lastDirectoryPath;
private:
    
    QString m_filePath;
    ImageViewer *m_iv;
    
};
