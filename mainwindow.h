#pragma once

#include <QMainWindow>
#include "Shell.h"
#include "Core.h"
#include <QMenuBar>
#include <QToolBar>
#include <QAction>
#include <QToolTip>
#include <QStyle>
#include <QFileDialog>
#include <QMessageBox>
QT_BEGIN_NAMESPACE
namespace Ui {
    class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    signals:
    void sendFilePath(QString _filePath);
    void sendDirectoryPath(QString _directoryPath);
private:
    void editMsgBox(QMessageBox &_Msgbox); 
    void buildToolBar();
    void buildActions();
    Ui::MainWindow *ui;
    Shell *m_shell;
    Core *m_core;
    QToolBar *m_toolBar;
    QAction *m_openAct;
    QAction *m_lastAct;
    QAction *m_nextAct;
    QFileDialog *m_fileDlg;
    QMessageBox m_mbox;
};
