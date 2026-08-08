#ifndef ADDLIST_H
#define ADDLIST_H

#include <QWidget>
#include"user.h"
namespace Ui {
class AddList;
}

class AddList : public QWidget
{
    Q_OBJECT

public:
    explicit AddList(QWidget *parent = 0);
    AddList(const User& p_user,const vector<User>& users,QWidget *parent=0);
    ~AddList();

private slots:
    void on_OkButton_clicked();

private:
    Ui::AddList *ui;
    User user;
    std::vector<User> allUsers;
};

#endif // ADDLIST_H
