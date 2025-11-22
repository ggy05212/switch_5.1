#ifndef TRANSFORM_TABLE_WIDGET_H
#define TRANSFORM_TABLE_WIDGET_H

#include <QWidget>
#include<QFileDialog>
#include<QFileInfo>
#include <QPushButton>
namespace Ui {
class Transform_Table_Widget;
}

class Transform_Table_Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Transform_Table_Widget(QWidget *parent = nullptr);
    ~Transform_Table_Widget();

    void initTableWidget();

    void addtableWidgetItem(const QFileInfo& fileinfo);
    void clear();

private slots:
    void onDeleteRow();

private:
    Ui::Transform_Table_Widget *ui;
};

#endif // TRANSFORM_TABLE_WIDGET_H
