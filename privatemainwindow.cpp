#include "privatemainwindow.h"
#include "ui_privatemainwindow.h"
#include"login.h"
#include"addlist.h"
PrivateMainWindow::PrivateMainWindow(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::PrivateMainWindow)
{
    ui->setupUi(this);
}
PrivateMainWindow::PrivateMainWindow(const User &p_user, const vector<User> &users, QWidget *parent):
    QWidget(parent),
    ui(new Ui::PrivateMainWindow),
    user(p_user),
    allUsers(users)
{
    ui->setupUi(this);
    user=p_user;
    allUsers=users;
    ui->label->setText(p_user.getName().at(0).toUpper());
    ui->label_2->setText(p_user.getName()+' '+p_user.getLastname());
}

PrivateMainWindow::~PrivateMainWindow()
{
    delete ui;
}

void PrivateMainWindow::on_manageaccountButton_clicked()
{
    Login *login = new Login(allUsers);
    login->show();
    this->close();
}

void PrivateMainWindow::on_newListButton_clicked()
{
    AddList *addlistW = new AddList(user,allUsers);
    addlistW->show();
    this->close();
}
