#include<QApplication>
#include<QLabel>
#include<QLineEdit>
#include<QPushButton>
#include<QHBoxLayout>	// 水平布局
#include<QVBoxLayout>	// 垂直布局
#include<QWidget> 		// 窗口对象

int main(int argc, char *argv[])	// 写一个 win+R 窗口
{
	// 申明窗口
	QApplication app(argc, argv);

	// 定义窗口中的控件
	QLabel *infoLabel = new QLabel;
	QLabel *openLabel = new QLabel;
	QLineEdit *cmdLineEdit = new QLineEdit;
	QPushButton *commitButton = new QPushButton;
	QPushButton *cancelButton = new QPushButton;
	QPushButton *browseButton = new QPushButton;

	// 定义控件上的文字
	infoLabel->setText("input cmd:");
	openLabel->setText("open");
	commitButton->setText("commit");
	cancelButton->setText("cancel");
	browseButton->setText("browse");

	// 布局
	QHBoxLayout *cmdLayout = new QHBoxLayout;	// new水平布局对象
	cmdLayout->addWidget(openLabel);
	cmdLayout->addWidget(cmdLineEdit);
	QHBoxLayout *buttonLayout = new QHBoxLayout;	// new水平布局对象
	buttonLayout->addWidget(commitButton);
	buttonLayout->addWidget(cancelButton);
	buttonLayout->addWidget(browseButton);
	QVBoxLayout *mainLayout = new QVBoxLayout;	// new垂直对象
	mainLayout->addWidget(infoLabel);
	mainLayout->addLayout(cmdLayout);
	mainLayout->addLayout(buttonLayout);

	QWidget w;	// 创建窗口
	w.setLayout(mainLayout);
	w.show();
	w.setWindowTitle("running");

	// Qt固定语句
	return app.exec();
}