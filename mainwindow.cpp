#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include<QSerialPortInfo>
#include<QSettings>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->groupBox->setEnabled(false);
    ui->groupBox_2->setEnabled(false);
    ui->btnPort_Open->setEnabled(false);
    ui->btnPort_close->setEnabled(false);

    for(const auto& item:QSerialPortInfo::availablePorts())
        ui->comboCom_Port->addItem(item.portName()+":"+item.description());

    ui->btnPort_Open->setEnabled(ui->comboCom_Port->count()>0);
    connect(&comPort,&QIODevice::readyRead,this,&MainWindow::do_readyRead);

    for(const auto& item:QSerialPortInfo::standardBaudRates())
        ui->comboCom_Baud->addItem(QString::number(item));
      ui->comboCom_Baud->setCurrentText("115200");

    timerAutoSend = new QTimer(this);
    connect(timerAutoSend, &QTimer::timeout, this, &::MainWindow::on_btnSend_clicked);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnPort_Open_clicked()
{
    if(comPort.isOpen()){
        QMessageBox::warning(this,"错误","串口正处于打开状态");
        return;
    }

    QString comName = ui->comboCom_Port->currentText();
    // 截取 ':' 之前的部分，即 "COM3"
    comName = comName.section(':', 0, 0);
    comPort.setPortName(comName);

    comPort.setBaudRate(ui->comboCom_Baud->currentText().toInt());

    int value=ui->comboCom_DataBit->currentText().toInt();
    comPort.setDataBits(QSerialPort::DataBits(value));		//数据位，默认8位

    value=1+ui->comboCom_StopBit->currentIndex();
    comPort.setStopBits(QSerialPort::StopBits(value));		//停止位，默认1位

    if (ui->comboCom_Parity->currentIndex()==0)
        value=0;
    else
        value=1+ui->comboCom_Parity->currentIndex();
    comPort.setParity(QSerialPort::Parity(value));          //校验位，默认无

    if(comPort.open(QIODevice::ReadWrite)){
        comPort.clear(QSerialPort::AllDirections);

        ui->comboCom_Port->setEnabled(false);
        ui->comboCom_Baud->setEnabled(false);
        ui->groupBox->setEnabled(true);
        ui->groupBox_2->setEnabled(true);
        ui->btnPort_Open->setEnabled(false);
        ui->btnPort_close->setEnabled(true);
    }

}
void MainWindow::do_readyRead()
{
    QByteArray all=comPort.readAll();
    QString showStr;
    if(ui->comboReceive_Type->currentIndex() == 1)
    {
       showStr = all.toHex(' ').toUpper();
    }
    else{
        showStr = QString::fromLocal8Bit(all);
    }
  ui->plainTextEditReceive->appendPlainText(showStr);
}


void MainWindow::on_btnSend_clicked()
{
    QString cmd = ui->plainTextEditSend->toPlainText();
    QByteArray dataToSend;
    if(ui->comboSend_Type->currentIndex() == 1){
        dataToSend = QByteArray::fromHex(cmd.toUtf8());
    }else{
       dataToSend = cmd.toLocal8Bit();
    }
    if(dataToSend.isEmpty()) {
        QMessageBox::warning(this,"错误","没有数据发送");
        return;
    }
    comPort.write(dataToSend);
}


void MainWindow::on_btnClearSend_clicked()
{
    ui->plainTextEditSend->clear();
}


void MainWindow::on_btnClearReceive_clicked()
{
    ui->plainTextEditReceive->clear();
}



void MainWindow::on_btnPort_close_clicked()
{
    if(comPort.isOpen())
    {
        if(ui->checkTimer->isChecked())
        {
            ui->checkTimer->setChecked(false);
        }
        comPort.close();

        ui->groupBox->setEnabled(false);
        ui->groupBox_2->setEnabled(false);
        ui->comboCom_Port->setEnabled(true);
        ui->comboCom_Baud->setEnabled(true);
        ui->btnPort_Open->setEnabled(true);
        ui->btnPort_close->setEnabled(false);
    }
}


void MainWindow::on_checkTimer_clicked(bool checked)
{
    if(checked)
    {
        // 1.先检查串口开没开
        if(!comPort.isOpen())
        {
            QMessageBox::warning(this, "提示", "请先打开串口！");
            ui->checkTimer->setChecked(false); // 强制取消勾选
            return;
        }

        // 2. 获取用户设置的时间间隔
        int interval = ui->spinBoxTimer->value();

        // 3. 启动定时器
        timerAutoSend->start(interval);

        // 4. 禁用输入框，防止定时运行中乱改时间
        ui->spinBoxTimer->setEnabled(false);
    }
    else
    {
        // 停止定时发送
        timerAutoSend->stop();

        // 恢复时间输入框
        ui->spinBoxTimer->setEnabled(true);
    }
}

