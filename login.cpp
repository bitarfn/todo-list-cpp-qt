#include "login.h"
#include "ui_login.h"
#include"user.h"
#include"signup.h"
#include<QMessageBox>
#include"privatemainwindow.h"
Login::Login(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::Login)
{
    ui->setupUi(this);
}
Login::Login(const vector<User>& users,QWidget *parent):
    QMainWindow(parent),
    ui(new Ui::Login),
    allUsers(users)
{
    ui->setupUi(this);
    allUsers=users;
}

Login::~Login()
{
    delete ui;
}

void Login::on_OkButton_clicked()
{
    QString email = ui->emailLineEdit->text();
    QString password = ui->PassLineEdit->text();
    if(email.isEmpty()){
            ui->erorEL->setText("please enter your email");
            ui->erorEL->setVisible(true);
    }else if(password.isEmpty()){
        ui->erorPL->setText("please enter your password");
        ui->erorPL->setVisible(true);
    }
    else
    {
        for (std::vector<User>::iterator it = this->allUsers.begin(); it != this->allUsers.end(); it++){
            User u;
            u=*it;
            if ((u.getEmail() == email) && (u.getPass() == password)){
                PrivateMainWindow *pMW=new PrivateMainWindow(u,allUsers);
                pMW->show();
                this->close();
            }
            else
                continue;
        }
        QMessageBox loginEror;
        loginEror.setText("this email and password combination is incorrect");
    }
}

void Login::on_signupButton_clicked()
{
    signup *signup_w = new signup(allUsers);
    signup_w->show();
    this->close();
}
