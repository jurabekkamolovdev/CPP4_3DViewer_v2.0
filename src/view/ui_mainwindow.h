/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.2.4
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDial>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

#include "glwidget.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow {
 public:
  QWidget *centralwidget;
  QHBoxLayout *horizontalLayout;
  GLWidget *widget;
  QVBoxLayout *verticalLayout;
  QPushButton *pushButton;
  QLabel *label_9;
  QHBoxLayout *horizontalLayout_2;
  QRadioButton *radioButton_2;
  QRadioButton *radioButton;
  QHBoxLayout *horizontalLayout_3;
  QRadioButton *radioButton_4;
  QRadioButton *radioButton_3;
  QHBoxLayout *horizontalLayout_13;
  QRadioButton *radioButton_10;
  QRadioButton *radioButton_9;
  QLabel *label_10;
  QHBoxLayout *horizontalLayout_14;
  QRadioButton *radioButton_12;
  QRadioButton *radioButton_11;
  QHBoxLayout *horizontalLayout_11;
  QRadioButton *radioButton_8;
  QRadioButton *radioButton_7;
  QHBoxLayout *horizontalLayout_10;
  QRadioButton *radioButton_6;
  QRadioButton *radioButton_5;
  QVBoxLayout *verticalLayout_2;
  QLabel *label;
  QHBoxLayout *horizontalLayout_6;
  QDial *dial_3;
  QLabel *label_4;
  QHBoxLayout *horizontalLayout_8;
  QDial *dial_2;
  QLabel *label_3;
  QHBoxLayout *horizontalLayout_9;
  QDial *dial;
  QLabel *label_5;
  QVBoxLayout *verticalLayout_4;
  QLabel *label_2;
  QHBoxLayout *horizontalLayout_4;
  QDial *dial_4;
  QLabel *label_6;
  QHBoxLayout *horizontalLayout_5;
  QDial *dial_5;
  QLabel *label_7;
  QHBoxLayout *horizontalLayout_7;
  QDial *dial_6;
  QLabel *label_8;
  QPushButton *pushButton_2;
  QPushButton *pushButton_3;
  QSpacerItem *verticalSpacer;

  void setupUi(QMainWindow *MainWindow) {
    if (MainWindow->objectName().isEmpty())
      MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
    MainWindow->resize(980, 981);
    centralwidget = new QWidget(MainWindow);
    centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
    QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
    sizePolicy.setHorizontalStretch(0);
    sizePolicy.setVerticalStretch(0);
    sizePolicy.setHeightForWidth(
        centralwidget->sizePolicy().hasHeightForWidth());
    centralwidget->setSizePolicy(sizePolicy);
    horizontalLayout = new QHBoxLayout(centralwidget);
    horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
    widget = new GLWidget(centralwidget);
    widget->setObjectName(QString::fromUtf8("widget"));
    sizePolicy.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
    widget->setSizePolicy(sizePolicy);

    horizontalLayout->addWidget(widget);

    verticalLayout = new QVBoxLayout();
    verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
    pushButton = new QPushButton(centralwidget);
    pushButton->setObjectName(QString::fromUtf8("pushButton"));
    QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Fixed);
    sizePolicy1.setHorizontalStretch(10);
    sizePolicy1.setVerticalStretch(0);
    sizePolicy1.setHeightForWidth(pushButton->sizePolicy().hasHeightForWidth());
    pushButton->setSizePolicy(sizePolicy1);

    verticalLayout->addWidget(pushButton);

    label_9 = new QLabel(centralwidget);
    label_9->setObjectName(QString::fromUtf8("label_9"));

    verticalLayout->addWidget(label_9, 0, Qt::AlignmentFlag::AlignHCenter);

    horizontalLayout_2 = new QHBoxLayout();
    horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
    radioButton_2 = new QRadioButton(centralwidget);
    radioButton_2->setObjectName(QString::fromUtf8("radioButton_2"));

    horizontalLayout_2->addWidget(radioButton_2);

    radioButton = new QRadioButton(centralwidget);
    radioButton->setObjectName(QString::fromUtf8("radioButton"));

    horizontalLayout_2->addWidget(radioButton);

    verticalLayout->addLayout(horizontalLayout_2);

    horizontalLayout_3 = new QHBoxLayout();
    horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
    radioButton_4 = new QRadioButton(centralwidget);
    radioButton_4->setObjectName(QString::fromUtf8("radioButton_4"));

    horizontalLayout_3->addWidget(radioButton_4);

    radioButton_3 = new QRadioButton(centralwidget);
    radioButton_3->setObjectName(QString::fromUtf8("radioButton_3"));

    horizontalLayout_3->addWidget(radioButton_3);

    verticalLayout->addLayout(horizontalLayout_3);

    horizontalLayout_13 = new QHBoxLayout();
    horizontalLayout_13->setObjectName(
        QString::fromUtf8("horizontalLayout_13"));
    radioButton_10 = new QRadioButton(centralwidget);
    radioButton_10->setObjectName(QString::fromUtf8("radioButton_10"));

    horizontalLayout_13->addWidget(radioButton_10);

    radioButton_9 = new QRadioButton(centralwidget);
    radioButton_9->setObjectName(QString::fromUtf8("radioButton_9"));

    horizontalLayout_13->addWidget(radioButton_9);

    verticalLayout->addLayout(horizontalLayout_13);

    label_10 = new QLabel(centralwidget);
    label_10->setObjectName(QString::fromUtf8("label_10"));

    verticalLayout->addWidget(label_10, 0, Qt::AlignmentFlag::AlignHCenter);

    horizontalLayout_14 = new QHBoxLayout();
    horizontalLayout_14->setObjectName(
        QString::fromUtf8("horizontalLayout_14"));
    radioButton_12 = new QRadioButton(centralwidget);
    radioButton_12->setObjectName(QString::fromUtf8("radioButton_12"));

    horizontalLayout_14->addWidget(radioButton_12);

    radioButton_11 = new QRadioButton(centralwidget);
    radioButton_11->setObjectName(QString::fromUtf8("radioButton_11"));

    horizontalLayout_14->addWidget(radioButton_11);

    verticalLayout->addLayout(horizontalLayout_14);

    horizontalLayout_11 = new QHBoxLayout();
    horizontalLayout_11->setObjectName(
        QString::fromUtf8("horizontalLayout_11"));
    radioButton_8 = new QRadioButton(centralwidget);
    radioButton_8->setObjectName(QString::fromUtf8("radioButton_8"));

    horizontalLayout_11->addWidget(radioButton_8);

    radioButton_7 = new QRadioButton(centralwidget);
    radioButton_7->setObjectName(QString::fromUtf8("radioButton_7"));

    horizontalLayout_11->addWidget(radioButton_7);

    verticalLayout->addLayout(horizontalLayout_11);

    horizontalLayout_10 = new QHBoxLayout();
    horizontalLayout_10->setObjectName(
        QString::fromUtf8("horizontalLayout_10"));
    radioButton_6 = new QRadioButton(centralwidget);
    radioButton_6->setObjectName(QString::fromUtf8("radioButton_6"));

    horizontalLayout_10->addWidget(radioButton_6);

    radioButton_5 = new QRadioButton(centralwidget);
    radioButton_5->setObjectName(QString::fromUtf8("radioButton_5"));

    horizontalLayout_10->addWidget(radioButton_5);

    verticalLayout->addLayout(horizontalLayout_10);

    verticalLayout_2 = new QVBoxLayout();
    verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
    label = new QLabel(centralwidget);
    label->setObjectName(QString::fromUtf8("label"));
    QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Preferred);
    sizePolicy2.setHorizontalStretch(0);
    sizePolicy2.setVerticalStretch(0);
    sizePolicy2.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
    label->setSizePolicy(sizePolicy2);

    verticalLayout_2->addWidget(label, 0, Qt::AlignmentFlag::AlignHCenter);

    horizontalLayout_6 = new QHBoxLayout();
    horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
    dial_3 = new QDial(centralwidget);
    dial_3->setObjectName(QString::fromUtf8("dial_3"));
    QSizePolicy sizePolicy3(QSizePolicy::Minimum, QSizePolicy::Minimum);
    sizePolicy3.setHorizontalStretch(0);
    sizePolicy3.setVerticalStretch(0);
    sizePolicy3.setHeightForWidth(dial_3->sizePolicy().hasHeightForWidth());
    dial_3->setSizePolicy(sizePolicy3);

    horizontalLayout_6->addWidget(dial_3);

    label_4 = new QLabel(centralwidget);
    label_4->setObjectName(QString::fromUtf8("label_4"));

    horizontalLayout_6->addWidget(label_4);

    verticalLayout_2->addLayout(horizontalLayout_6);

    horizontalLayout_8 = new QHBoxLayout();
    horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
    dial_2 = new QDial(centralwidget);
    dial_2->setObjectName(QString::fromUtf8("dial_2"));
    sizePolicy3.setHeightForWidth(dial_2->sizePolicy().hasHeightForWidth());
    dial_2->setSizePolicy(sizePolicy3);

    horizontalLayout_8->addWidget(dial_2);

    label_3 = new QLabel(centralwidget);
    label_3->setObjectName(QString::fromUtf8("label_3"));

    horizontalLayout_8->addWidget(label_3);

    verticalLayout_2->addLayout(horizontalLayout_8);

    horizontalLayout_9 = new QHBoxLayout();
    horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
    dial = new QDial(centralwidget);
    dial->setObjectName(QString::fromUtf8("dial"));
    sizePolicy3.setHeightForWidth(dial->sizePolicy().hasHeightForWidth());
    dial->setSizePolicy(sizePolicy3);

    horizontalLayout_9->addWidget(dial);

    label_5 = new QLabel(centralwidget);
    label_5->setObjectName(QString::fromUtf8("label_5"));

    horizontalLayout_9->addWidget(label_5);

    verticalLayout_2->addLayout(horizontalLayout_9);

    verticalLayout->addLayout(verticalLayout_2);

    verticalLayout_4 = new QVBoxLayout();
    verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
    label_2 = new QLabel(centralwidget);
    label_2->setObjectName(QString::fromUtf8("label_2"));

    verticalLayout_4->addWidget(label_2, 0, Qt::AlignmentFlag::AlignHCenter);

    horizontalLayout_4 = new QHBoxLayout();
    horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
    dial_4 = new QDial(centralwidget);
    dial_4->setObjectName(QString::fromUtf8("dial_4"));
    sizePolicy3.setHeightForWidth(dial_4->sizePolicy().hasHeightForWidth());
    dial_4->setSizePolicy(sizePolicy3);
    dial_4->setMouseTracking(false);
    dial_4->setInputMethodHints(Qt::InputMethodHint::ImhNone);

    horizontalLayout_4->addWidget(dial_4);

    label_6 = new QLabel(centralwidget);
    label_6->setObjectName(QString::fromUtf8("label_6"));

    horizontalLayout_4->addWidget(label_6);

    verticalLayout_4->addLayout(horizontalLayout_4);

    horizontalLayout_5 = new QHBoxLayout();
    horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
    dial_5 = new QDial(centralwidget);
    dial_5->setObjectName(QString::fromUtf8("dial_5"));
    sizePolicy3.setHeightForWidth(dial_5->sizePolicy().hasHeightForWidth());
    dial_5->setSizePolicy(sizePolicy3);

    horizontalLayout_5->addWidget(dial_5);

    label_7 = new QLabel(centralwidget);
    label_7->setObjectName(QString::fromUtf8("label_7"));

    horizontalLayout_5->addWidget(label_7);

    verticalLayout_4->addLayout(horizontalLayout_5);

    horizontalLayout_7 = new QHBoxLayout();
    horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
    dial_6 = new QDial(centralwidget);
    dial_6->setObjectName(QString::fromUtf8("dial_6"));
    sizePolicy3.setHeightForWidth(dial_6->sizePolicy().hasHeightForWidth());
    dial_6->setSizePolicy(sizePolicy3);

    horizontalLayout_7->addWidget(dial_6);

    label_8 = new QLabel(centralwidget);
    label_8->setObjectName(QString::fromUtf8("label_8"));

    horizontalLayout_7->addWidget(label_8);

    verticalLayout_4->addLayout(horizontalLayout_7);

    verticalLayout->addLayout(verticalLayout_4);

    pushButton_2 = new QPushButton(centralwidget);
    pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

    verticalLayout->addWidget(pushButton_2);

    pushButton_3 = new QPushButton(centralwidget);
    pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

    verticalLayout->addWidget(pushButton_3);

    verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Preferred,
                                     QSizePolicy::Minimum);

    verticalLayout->addItem(verticalSpacer);

    horizontalLayout->addLayout(verticalLayout);

    MainWindow->setCentralWidget(centralwidget);

    retranslateUi(MainWindow);

    QMetaObject::connectSlotsByName(MainWindow);
  }  // setupUi

  void retranslateUi(QMainWindow *MainWindow) {
    MainWindow->setWindowTitle(
        QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
    pushButton->setText(
        QCoreApplication::translate("MainWindow", "File", nullptr));
    label_9->setText(
        QCoreApplication::translate("MainWindow", "Model Color", nullptr));
    radioButton_2->setText(
        QCoreApplication::translate("MainWindow", "Red", nullptr));
    radioButton->setText(
        QCoreApplication::translate("MainWindow", "Blue", nullptr));
    radioButton_4->setText(
        QCoreApplication::translate("MainWindow", "Green", nullptr));
    radioButton_3->setText(
        QCoreApplication::translate("MainWindow", "Yellow", nullptr));
    radioButton_10->setText(
        QCoreApplication::translate("MainWindow", "White", nullptr));
    radioButton_9->setText(
        QCoreApplication::translate("MainWindow", "Black", nullptr));
    label_10->setText(
        QCoreApplication::translate("MainWindow", "Background Color", nullptr));
    radioButton_12->setText(
        QCoreApplication::translate("MainWindow", "Red", nullptr));
    radioButton_11->setText(
        QCoreApplication::translate("MainWindow", "Blue", nullptr));
    radioButton_8->setText(
        QCoreApplication::translate("MainWindow", "Green", nullptr));
    radioButton_7->setText(
        QCoreApplication::translate("MainWindow", "Yellow", nullptr));
    radioButton_6->setText(
        QCoreApplication::translate("MainWindow", "White", nullptr));
    radioButton_5->setText(
        QCoreApplication::translate("MainWindow", "Black", nullptr));
    label->setText(QCoreApplication::translate("MainWindow", "MOVE", nullptr));
    label_4->setText(QString());
    label_3->setText(QString());
    label_5->setText(QString());
    label_2->setText(
        QCoreApplication::translate("MainWindow", "ROTATE", nullptr));
#if QT_CONFIG(tooltip)
    dial_4->setToolTip(QString());
#endif  // QT_CONFIG(tooltip)
#if QT_CONFIG(whatsthis)
    dial_4->setWhatsThis(QString());
#endif  // QT_CONFIG(whatsthis)
    label_6->setText(QString());
    label_7->setText(QString());
    label_8->setText(QString());
    pushButton_2->setText(
        QCoreApplication::translate("MainWindow", "Screenshot", nullptr));
    pushButton_3->setText(
        QCoreApplication::translate("MainWindow", "Gif", nullptr));
  }  // retranslateUi
};

namespace Ui {
class MainWindow : public Ui_MainWindow {};
}  // namespace Ui

QT_END_NAMESPACE

#endif  // UI_MAINWINDOW_H
