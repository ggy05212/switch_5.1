#include "switch_5_widget.h"
#include "ui_switch_5_widget.h"

Switch_5_Widget::Switch_5_Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Switch_5_Widget)
{
    ui->setupUi(this);
    initWidget();
}

Switch_5_Widget::~Switch_5_Widget()
{
    delete ui;
}
void Switch_5_Widget::initWidget()
{
    transform_table_widget = new Transform_Table_Widget;

    ui->stackedWidget->addWidget(transform_table_widget);
}

void Switch_5_Widget::on_AddFileButton_clicked()
{
    // 打开文件选择对话框
    QStringList filePaths = QFileDialog::getOpenFileNames(
                this,
                tr("选择文件"),
                QDir::homePath(),
                tr("所有文件 (*.*)")
                );

    if (filePaths.isEmpty()) {
        return; // 用户取消选择
    }

    // 遍历选中的文件并添加到表格
    foreach (const QString& filePath, filePaths) {
        QFileInfo fileInfo(filePath);
        transform_table_widget->addtableWidgetItem(fileInfo);
    }
}

void Switch_5_Widget::on_ClearFileButton_clicked()
{
    transform_table_widget->clear();
}
