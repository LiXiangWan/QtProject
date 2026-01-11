/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLineEdit *mainLineEdit;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QPushButton *divButton;
    QPushButton *fourButton;
    QPushButton *fiveButton;
    QPushButton *sixButton;
    QPushButton *oneButton;
    QPushButton *zeroButton;
    QPushButton *leftButton;
    QPushButton *threeButton;
    QPushButton *twoButton;
    QPushButton *rightButton;
    QPushButton *equalButton;
    QPushButton *clearButton;
    QPushButton *addButton;
    QPushButton *delButton;
    QPushButton *subButton;
    QPushButton *mulButton;
    QPushButton *eightButton;
    QPushButton *nineButton;
    QPushButton *sevenButton;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QStringLiteral("Widget"));
        Widget->resize(352, 410);
        mainLineEdit = new QLineEdit(Widget);
        mainLineEdit->setObjectName(QStringLiteral("mainLineEdit"));
        mainLineEdit->setGeometry(QRect(30, 10, 291, 41));
        layoutWidget = new QWidget(Widget);
        layoutWidget->setObjectName(QStringLiteral("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 50, 331, 351));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setSpacing(1);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        divButton = new QPushButton(layoutWidget);
        divButton->setObjectName(QStringLiteral("divButton"));
        divButton->setMinimumSize(QSize(60, 60));
        divButton->setMaximumSize(QSize(60, 60));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(14);
        divButton->setFont(font);

        gridLayout->addWidget(divButton, 2, 3, 1, 1);

        fourButton = new QPushButton(layoutWidget);
        fourButton->setObjectName(QStringLiteral("fourButton"));
        fourButton->setMinimumSize(QSize(60, 60));
        fourButton->setMaximumSize(QSize(60, 60));
        fourButton->setFont(font);

        gridLayout->addWidget(fourButton, 2, 0, 1, 1);

        fiveButton = new QPushButton(layoutWidget);
        fiveButton->setObjectName(QStringLiteral("fiveButton"));
        fiveButton->setMinimumSize(QSize(60, 60));
        fiveButton->setMaximumSize(QSize(60, 60));
        fiveButton->setFont(font);

        gridLayout->addWidget(fiveButton, 2, 1, 1, 1);

        sixButton = new QPushButton(layoutWidget);
        sixButton->setObjectName(QStringLiteral("sixButton"));
        sixButton->setMinimumSize(QSize(60, 60));
        sixButton->setMaximumSize(QSize(60, 60));
        sixButton->setFont(font);

        gridLayout->addWidget(sixButton, 2, 2, 1, 1);

        oneButton = new QPushButton(layoutWidget);
        oneButton->setObjectName(QStringLiteral("oneButton"));
        oneButton->setMinimumSize(QSize(60, 60));
        oneButton->setMaximumSize(QSize(60, 60));
        oneButton->setFont(font);

        gridLayout->addWidget(oneButton, 3, 0, 1, 1);

        zeroButton = new QPushButton(layoutWidget);
        zeroButton->setObjectName(QStringLiteral("zeroButton"));
        zeroButton->setMinimumSize(QSize(60, 60));
        zeroButton->setMaximumSize(QSize(60, 60));
        zeroButton->setFont(font);

        gridLayout->addWidget(zeroButton, 4, 1, 1, 1);

        leftButton = new QPushButton(layoutWidget);
        leftButton->setObjectName(QStringLiteral("leftButton"));
        leftButton->setMinimumSize(QSize(60, 60));
        leftButton->setMaximumSize(QSize(60, 60));
        leftButton->setFont(font);

        gridLayout->addWidget(leftButton, 4, 0, 1, 1);

        threeButton = new QPushButton(layoutWidget);
        threeButton->setObjectName(QStringLiteral("threeButton"));
        threeButton->setMinimumSize(QSize(60, 60));
        threeButton->setMaximumSize(QSize(60, 60));
        threeButton->setFont(font);

        gridLayout->addWidget(threeButton, 3, 2, 1, 1);

        twoButton = new QPushButton(layoutWidget);
        twoButton->setObjectName(QStringLiteral("twoButton"));
        twoButton->setMinimumSize(QSize(60, 60));
        twoButton->setMaximumSize(QSize(60, 60));
        twoButton->setFont(font);

        gridLayout->addWidget(twoButton, 3, 1, 1, 1);

        rightButton = new QPushButton(layoutWidget);
        rightButton->setObjectName(QStringLiteral("rightButton"));
        rightButton->setMinimumSize(QSize(60, 60));
        rightButton->setMaximumSize(QSize(60, 60));
        rightButton->setFont(font);

        gridLayout->addWidget(rightButton, 4, 2, 1, 1);

        equalButton = new QPushButton(layoutWidget);
        equalButton->setObjectName(QStringLiteral("equalButton"));
        equalButton->setMinimumSize(QSize(60, 120));
        equalButton->setMaximumSize(QSize(60, 130));
        equalButton->setFont(font);
        equalButton->setAutoFillBackground(false);

        gridLayout->addWidget(equalButton, 3, 3, 2, 1);

        clearButton = new QPushButton(layoutWidget);
        clearButton->setObjectName(QStringLiteral("clearButton"));
        clearButton->setMinimumSize(QSize(60, 60));
        clearButton->setMaximumSize(QSize(60, 60));
        clearButton->setFont(font);

        gridLayout->addWidget(clearButton, 0, 0, 1, 1);

        addButton = new QPushButton(layoutWidget);
        addButton->setObjectName(QStringLiteral("addButton"));
        addButton->setMinimumSize(QSize(60, 60));
        addButton->setMaximumSize(QSize(60, 60));
        addButton->setFont(font);

        gridLayout->addWidget(addButton, 0, 1, 1, 1);

        delButton = new QPushButton(layoutWidget);
        delButton->setObjectName(QStringLiteral("delButton"));
        delButton->setMinimumSize(QSize(60, 60));
        delButton->setMaximumSize(QSize(60, 60));
        delButton->setFont(font);
        delButton->setIconSize(QSize(50, 200));

        gridLayout->addWidget(delButton, 0, 3, 1, 1);

        subButton = new QPushButton(layoutWidget);
        subButton->setObjectName(QStringLiteral("subButton"));
        subButton->setMinimumSize(QSize(60, 60));
        subButton->setMaximumSize(QSize(60, 60));
        subButton->setFont(font);

        gridLayout->addWidget(subButton, 0, 2, 1, 1);

        mulButton = new QPushButton(layoutWidget);
        mulButton->setObjectName(QStringLiteral("mulButton"));
        mulButton->setMinimumSize(QSize(60, 60));
        mulButton->setMaximumSize(QSize(60, 60));
        mulButton->setFont(font);

        gridLayout->addWidget(mulButton, 1, 3, 1, 1);

        eightButton = new QPushButton(layoutWidget);
        eightButton->setObjectName(QStringLiteral("eightButton"));
        eightButton->setMinimumSize(QSize(60, 60));
        eightButton->setMaximumSize(QSize(60, 60));
        eightButton->setFont(font);

        gridLayout->addWidget(eightButton, 1, 1, 1, 1);

        nineButton = new QPushButton(layoutWidget);
        nineButton->setObjectName(QStringLiteral("nineButton"));
        nineButton->setMinimumSize(QSize(60, 60));
        nineButton->setMaximumSize(QSize(60, 60));
        nineButton->setFont(font);

        gridLayout->addWidget(nineButton, 1, 2, 1, 1);

        sevenButton = new QPushButton(layoutWidget);
        sevenButton->setObjectName(QStringLiteral("sevenButton"));
        sevenButton->setMinimumSize(QSize(60, 60));
        sevenButton->setMaximumSize(QSize(60, 60));
        sevenButton->setFont(font);

        gridLayout->addWidget(sevenButton, 1, 0, 1, 1);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QApplication::translate("Widget", "Widget", Q_NULLPTR));
        divButton->setText(QApplication::translate("Widget", "/", Q_NULLPTR));
        fourButton->setText(QApplication::translate("Widget", "4", Q_NULLPTR));
        fiveButton->setText(QApplication::translate("Widget", "5", Q_NULLPTR));
        sixButton->setText(QApplication::translate("Widget", "6", Q_NULLPTR));
        oneButton->setText(QApplication::translate("Widget", "1", Q_NULLPTR));
        zeroButton->setText(QApplication::translate("Widget", "0", Q_NULLPTR));
        leftButton->setText(QApplication::translate("Widget", "(", Q_NULLPTR));
        threeButton->setText(QApplication::translate("Widget", "3", Q_NULLPTR));
        twoButton->setText(QApplication::translate("Widget", "2", Q_NULLPTR));
        rightButton->setText(QApplication::translate("Widget", ")", Q_NULLPTR));
        equalButton->setText(QApplication::translate("Widget", "=", Q_NULLPTR));
        clearButton->setText(QApplication::translate("Widget", "C", Q_NULLPTR));
        addButton->setText(QApplication::translate("Widget", "+", Q_NULLPTR));
        delButton->setText(QString());
        subButton->setText(QApplication::translate("Widget", "-", Q_NULLPTR));
        mulButton->setText(QApplication::translate("Widget", "*", Q_NULLPTR));
        eightButton->setText(QApplication::translate("Widget", "8", Q_NULLPTR));
        nineButton->setText(QApplication::translate("Widget", "9", Q_NULLPTR));
        sevenButton->setText(QApplication::translate("Widget", "7", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
