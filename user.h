#ifndef USER_H
#define USER_H
#include<QString>
#include<iostream>
#include"task.h"
#include"list.h"
class User
{
public:
    User();
    User(const QString& email,const QString& password,const QString& name,const QString& lastname){
        m_email=email;
        m_pass=password;
        m_name=name;
        m_lastname=lastname;
    }
    const QString& getName()const{
        return m_name;
    }
    const QString& getLastname()const{
        return m_lastname;
    }
    const QString& getEmail()const{
        return m_email;
    }
    const QString& getPass() const{
        return m_pass;
    }
    const vector<Task>& getTasks() const{
        return tasks;
    }
    const vector<Task>& getPersonlizedTasks() const{
        return personalizedTasks;
    }
    const vector<List>& getLists() const{
        return lists;
    }
    vector<List> lists;

private:
    QString m_name;
    QString m_lastname;
    QString m_email;
    QString m_pass;
    vector<Task> tasks;
    vector<Task> personalizedTasks;
};

#endif // USER_H
