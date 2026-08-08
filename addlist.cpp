#include "addlist.h"
#include "ui_addlist.h"
#include"privatemainwindow.h"
AddList::AddList(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::AddList)
{
    ui->setupUi(this);
}
AddList::AddList(const User &p_user, const vector<User> &users, QWidget *parent):
    QWidget(parent),
    ui(new Ui::AddList),
    user(p_user),
    allUsers(users)
{
    ui->setupUi(this);
    user=p_user;
    allUsers=users;
}

AddList::~AddList()
{
    delete ui;
}

void AddList::on_OkButton_clicked()
{
    QString name=ui->nameLineEdit->text();
    List l;
    l.m_Lname=name;
    user.lists.push_back(l);
    PrivateMainWindow * PMW=new PrivateMainWindow(user,allUsers);
    PMW->show();
    this->close();
}
