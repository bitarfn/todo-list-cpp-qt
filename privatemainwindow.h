#ifndef PRIVATEMAINWINDOW_H
#define PRIVATEMAINWINDOW_H

#include <QWidget>
#include"user.h"
namespace Ui {
class PrivateMainWindow;
}

class PrivateMainWindow : public QWidget
{
    Q_OBJECT

public:
    explicit PrivateMainWindow(QWidget *parent = 0);
    PrivateMainWindow(const User& p_user,const vector<User>& users,QWidget *parent=0);
    ~PrivateMainWindow();

private slots:
    void on_manageaccountButton_clicked();

    void on_newListButton_clicked();

private:
    Ui::PrivateMainWindow *ui;
    User user;
    std::vector<User> allUsers;
};

#endif // PRIVATEMAINWINDOW_H
