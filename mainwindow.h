#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include<QSerialPort>
#include <QTimer>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT
private:
    QSerialPort comPort;
    QTimer *timerAutoSend;

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnPort_Open_clicked();
    void do_readyRead();

    void on_btnSend_clicked();

    void on_btnClearSend_clicked();

    void on_btnClearReceive_clicked();

    void on_btnPort_close_clicked();

    void on_checkTimer_clicked(bool checked);

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
