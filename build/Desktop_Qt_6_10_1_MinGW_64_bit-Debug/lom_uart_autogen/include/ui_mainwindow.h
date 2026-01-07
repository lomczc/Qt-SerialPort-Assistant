/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_5;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QPlainTextEdit *plainTextEditReceive;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnClearReceive;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_3;
    QLabel *label;
    QComboBox *comboCom_Port;
    QLabel *label_2;
    QComboBox *comboCom_Baud;
    QLabel *label_3;
    QComboBox *comboCom_DataBit;
    QLabel *label_4;
    QComboBox *comboCom_StopBit;
    QLabel *label_5;
    QComboBox *comboCom_Parity;
    QLabel *label_6;
    QPushButton *btnPort_Open;
    QPushButton *btnPort_close;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_4;
    QLabel *label_7;
    QComboBox *comboReceive_Type;
    QLabel *label_8;
    QComboBox *comboSend_Type;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_2;
    QPlainTextEdit *plainTextEditSend;
    QSpacerItem *horizontalSpacer_2;
    QSpinBox *spinBoxTimer;
    QCheckBox *checkTimer;
    QPushButton *btnSend;
    QPushButton *btnClearSend;
    QMenuBar *menubar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(561, 412);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/images/607181e0777df4cf9e.jpg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_5 = new QGridLayout(centralwidget);
        gridLayout_5->setObjectName("gridLayout_5");
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName("gridLayout");
        plainTextEditReceive = new QPlainTextEdit(groupBox);
        plainTextEditReceive->setObjectName("plainTextEditReceive");

        gridLayout->addWidget(plainTextEditReceive, 0, 0, 1, 2);

        horizontalSpacer = new QSpacerItem(228, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer, 1, 0, 1, 1);

        btnClearReceive = new QPushButton(groupBox);
        btnClearReceive->setObjectName("btnClearReceive");

        gridLayout->addWidget(btnClearReceive, 1, 1, 1, 1);


        gridLayout_5->addWidget(groupBox, 0, 0, 1, 1);

        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName("groupBox_3");
        gridLayout_3 = new QGridLayout(groupBox_3);
        gridLayout_3->setObjectName("gridLayout_3");
        label = new QLabel(groupBox_3);
        label->setObjectName("label");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        label->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label, 0, 0, 1, 1);

        comboCom_Port = new QComboBox(groupBox_3);
        comboCom_Port->setObjectName("comboCom_Port");

        gridLayout_3->addWidget(comboCom_Port, 0, 1, 1, 1);

        label_2 = new QLabel(groupBox_3);
        label_2->setObjectName("label_2");
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label_2, 1, 0, 1, 1);

        comboCom_Baud = new QComboBox(groupBox_3);
        comboCom_Baud->setObjectName("comboCom_Baud");

        gridLayout_3->addWidget(comboCom_Baud, 1, 1, 1, 1);

        label_3 = new QLabel(groupBox_3);
        label_3->setObjectName("label_3");
        sizePolicy.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy);
        label_3->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label_3, 2, 0, 1, 1);

        comboCom_DataBit = new QComboBox(groupBox_3);
        comboCom_DataBit->addItem(QString());
        comboCom_DataBit->addItem(QString());
        comboCom_DataBit->addItem(QString());
        comboCom_DataBit->addItem(QString());
        comboCom_DataBit->setObjectName("comboCom_DataBit");

        gridLayout_3->addWidget(comboCom_DataBit, 2, 1, 1, 1);

        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName("label_4");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy1);
        label_4->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label_4, 3, 0, 1, 1);

        comboCom_StopBit = new QComboBox(groupBox_3);
        comboCom_StopBit->addItem(QString());
        comboCom_StopBit->addItem(QString());
        comboCom_StopBit->addItem(QString());
        comboCom_StopBit->setObjectName("comboCom_StopBit");

        gridLayout_3->addWidget(comboCom_StopBit, 3, 1, 1, 1);

        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName("label_5");
        sizePolicy1.setHeightForWidth(label_5->sizePolicy().hasHeightForWidth());
        label_5->setSizePolicy(sizePolicy1);
        label_5->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label_5, 4, 0, 1, 1);

        comboCom_Parity = new QComboBox(groupBox_3);
        comboCom_Parity->addItem(QString());
        comboCom_Parity->addItem(QString());
        comboCom_Parity->addItem(QString());
        comboCom_Parity->setObjectName("comboCom_Parity");

        gridLayout_3->addWidget(comboCom_Parity, 4, 1, 1, 1);

        label_6 = new QLabel(groupBox_3);
        label_6->setObjectName("label_6");
        sizePolicy1.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy1);
        label_6->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(label_6, 5, 0, 1, 1);

        btnPort_Open = new QPushButton(groupBox_3);
        btnPort_Open->setObjectName("btnPort_Open");
        btnPort_Open->setCheckable(false);

        gridLayout_3->addWidget(btnPort_Open, 5, 1, 1, 1);

        btnPort_close = new QPushButton(groupBox_3);
        btnPort_close->setObjectName("btnPort_close");
        btnPort_close->setCheckable(false);

        gridLayout_3->addWidget(btnPort_close, 6, 1, 1, 1);


        gridLayout_5->addWidget(groupBox_3, 0, 1, 2, 1);

        groupBox_4 = new QGroupBox(centralwidget);
        groupBox_4->setObjectName("groupBox_4");
        gridLayout_4 = new QGridLayout(groupBox_4);
        gridLayout_4->setObjectName("gridLayout_4");
        label_7 = new QLabel(groupBox_4);
        label_7->setObjectName("label_7");
        sizePolicy1.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy1);
        label_7->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_4->addWidget(label_7, 0, 0, 1, 1);

        comboReceive_Type = new QComboBox(groupBox_4);
        comboReceive_Type->addItem(QString());
        comboReceive_Type->addItem(QString());
        comboReceive_Type->setObjectName("comboReceive_Type");

        gridLayout_4->addWidget(comboReceive_Type, 0, 1, 1, 1);

        label_8 = new QLabel(groupBox_4);
        label_8->setObjectName("label_8");
        sizePolicy1.setHeightForWidth(label_8->sizePolicy().hasHeightForWidth());
        label_8->setSizePolicy(sizePolicy1);
        label_8->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_4->addWidget(label_8, 1, 0, 1, 1);

        comboSend_Type = new QComboBox(groupBox_4);
        comboSend_Type->addItem(QString());
        comboSend_Type->addItem(QString());
        comboSend_Type->setObjectName("comboSend_Type");

        gridLayout_4->addWidget(comboSend_Type, 1, 1, 1, 1);


        gridLayout_5->addWidget(groupBox_4, 2, 1, 1, 1);

        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        gridLayout_2 = new QGridLayout(groupBox_2);
        gridLayout_2->setObjectName("gridLayout_2");
        plainTextEditSend = new QPlainTextEdit(groupBox_2);
        plainTextEditSend->setObjectName("plainTextEditSend");

        gridLayout_2->addWidget(plainTextEditSend, 0, 0, 1, 5);

        horizontalSpacer_2 = new QSpacerItem(168, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 1, 0, 1, 1);

        spinBoxTimer = new QSpinBox(groupBox_2);
        spinBoxTimer->setObjectName("spinBoxTimer");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(spinBoxTimer->sizePolicy().hasHeightForWidth());
        spinBoxTimer->setSizePolicy(sizePolicy2);
        spinBoxTimer->setMinimum(10);
        spinBoxTimer->setMaximum(10000);
        spinBoxTimer->setValue(1000);

        gridLayout_2->addWidget(spinBoxTimer, 1, 1, 1, 1);

        checkTimer = new QCheckBox(groupBox_2);
        checkTimer->setObjectName("checkTimer");
        sizePolicy.setHeightForWidth(checkTimer->sizePolicy().hasHeightForWidth());
        checkTimer->setSizePolicy(sizePolicy);

        gridLayout_2->addWidget(checkTimer, 1, 2, 1, 1);

        btnSend = new QPushButton(groupBox_2);
        btnSend->setObjectName("btnSend");

        gridLayout_2->addWidget(btnSend, 1, 3, 1, 1);

        btnClearSend = new QPushButton(groupBox_2);
        btnClearSend->setObjectName("btnClearSend");

        gridLayout_2->addWidget(btnClearSend, 1, 4, 1, 1);


        gridLayout_5->addWidget(groupBox_2, 1, 0, 2, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 561, 18));
        MainWindow->setMenuBar(menubar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "lom_uart", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "\346\216\245\346\224\266\345\214\272", nullptr));
        btnClearReceive->setText(QCoreApplication::translate("MainWindow", "\346\270\205\347\251\272\346\216\245\346\224\266\345\214\272", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\351\205\215\347\275\256", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\345\217\267", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\346\263\242\347\211\271\347\216\207", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\344\275\215", nullptr));
        comboCom_DataBit->setItemText(0, QCoreApplication::translate("MainWindow", "5", nullptr));
        comboCom_DataBit->setItemText(1, QCoreApplication::translate("MainWindow", "6", nullptr));
        comboCom_DataBit->setItemText(2, QCoreApplication::translate("MainWindow", "7", nullptr));
        comboCom_DataBit->setItemText(3, QCoreApplication::translate("MainWindow", "8", nullptr));

        label_4->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242\344\275\215", nullptr));
        comboCom_StopBit->setItemText(0, QCoreApplication::translate("MainWindow", "1", nullptr));
        comboCom_StopBit->setItemText(1, QCoreApplication::translate("MainWindow", "2", nullptr));
        comboCom_StopBit->setItemText(2, QCoreApplication::translate("MainWindow", "1.5", nullptr));

        label_5->setText(QCoreApplication::translate("MainWindow", "\346\240\241\351\252\214\344\275\215", nullptr));
        comboCom_Parity->setItemText(0, QCoreApplication::translate("MainWindow", "0", nullptr));
        comboCom_Parity->setItemText(1, QCoreApplication::translate("MainWindow", "2", nullptr));
        comboCom_Parity->setItemText(2, QCoreApplication::translate("MainWindow", "1", nullptr));

        label_6->setText(QCoreApplication::translate("MainWindow", "\346\223\215\344\275\234", nullptr));
        btnPort_Open->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\344\270\262\345\217\243", nullptr));
        btnPort_close->setText(QCoreApplication::translate("MainWindow", "\345\205\263\351\227\255\344\270\262\345\217\243", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("MainWindow", "\346\216\245\346\224\266\345\214\272\345\222\214\345\217\221\351\200\201\345\214\272\351\205\215\347\275\256", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\346\216\245\346\224\266\346\250\241\345\274\217", nullptr));
        comboReceive_Type->setItemText(0, QCoreApplication::translate("MainWindow", "\346\231\256\351\200\232\346\226\207\346\234\254", nullptr));
        comboReceive_Type->setItemText(1, QCoreApplication::translate("MainWindow", "Hex\346\250\241\345\274\217", nullptr));

        label_8->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\346\250\241\345\274\217", nullptr));
        comboSend_Type->setItemText(0, QCoreApplication::translate("MainWindow", "\346\231\256\351\200\232\346\226\207\346\234\254", nullptr));
        comboSend_Type->setItemText(1, QCoreApplication::translate("MainWindow", "Hex\346\250\241\345\274\217", nullptr));

        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\345\214\272", nullptr));
        spinBoxTimer->setSuffix(QCoreApplication::translate("MainWindow", "ms", nullptr));
        checkTimer->setText(QCoreApplication::translate("MainWindow", "\345\256\232\346\227\266\345\217\221\351\200\201", nullptr));
        btnSend->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
        btnClearSend->setText(QCoreApplication::translate("MainWindow", "\346\270\205\347\251\272\345\217\221\351\200\201\345\214\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
