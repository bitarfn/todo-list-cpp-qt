#ifndef SIGNUP_H
#define SIGNUP_H

#include <QDialog>
#include"user.h"

namespace Ui {
class signup;
}

class signup : public QDialog
{
    Q_OBJECT

public:
    explicit signup(QWidget *parent = 0);
    signup(const vector<User>& users,QWidget *parent = 0);
    ~signup();

private slots:
    void on_OkButton_clicked();

    void on_LoginButton_clicked();

private:
    Ui::signup *ui;
    std::vector<User> allusers;
};

#endif // SIGNUP_H
