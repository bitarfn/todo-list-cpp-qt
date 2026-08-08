#include "signup.h"
#include "ui_signup.h"
#include"login.h"
signup::signup(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::signup)
{
    ui->setupUi(this);
}
signup::signup(const vector<User>& users,QWidget *parent):
    QDialog(parent),
    ui(new Ui::signup),
    allusers(users)
{
    ui->setupUi(this);
    allusers=users;
}

signup::~signup()
{
    delete ui;
}
void signup::on_OkButton_clicked()
{
    QString email = ui->emailLineEdit->text();
    QString password = ui->PassLineEdit->text();
    QString name=ui->nameLineEdit->text();
    QString lastname=ui->lastnameLineEdit->text();
    bool checkE=false;
    for(int i=0;i<email.size();i++){
        if(email[i]=='@'){
            checkE=true;
            break;
        }
    }
    if(checkE==false){
        ui->erorEL->setText("your email is invalid");
        ui->erorEL->setVisible(true);
    }else if(email.isEmpty()){
        ui->erorEL->setText("please enter your email");
        ui->erorEL->setVisible(true);
    }else if(password.isEmpty()){
        ui->erorPL->setText("please enter your password");
        ui->erorPL->setVisible(true);
    }
    else
    {
        User user(email,password,name,lastname);
        allusers.push_back(user);
        Login *login = new Login(allusers);
        login->show();
        this->close();
    }
}

void signup::on_LoginButton_clicked()
{
    Login *login = new Login(allusers);
    login->show();
    this->close();

}
