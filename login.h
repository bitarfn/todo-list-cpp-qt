#ifndef LOGIN_H
#define LOGIN_H

#include <QMainWindow>
#include<iostream>
#include"user.h"
namespace Ui {
class Login;
}

class Login : public QMainWindow
{
    Q_OBJECT

public:
    explicit Login(QWidget *parent = 0);
    Login(const vector<User>& users,QWidget *parent = 0);
    ~Login();

private slots:
    void on_OkButton_clicked();

    void on_signupButton_clicked();

private:
    Ui::Login *ui;
    std::vector<User> allUsers;
};

#endif // LOGIN_H
