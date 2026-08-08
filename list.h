#ifndef LIST_H
#define LIST_H
#include"task.h"
#include"linkedlist.h"
class List
{
public:
    List();
//    const QString& getLname() const{
//        return m_Lname;
//    }
//    const QString& getColor() const{
//        return color;
//    }
//    const LinkedList& getTasks() const{
//        return tasks;
//    }
    QString m_Lname;
    QString color="gray";
    LinkedList tasks;
};

#endif // LIST_H
