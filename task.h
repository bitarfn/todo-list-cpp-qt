#ifndef TASK_H
#define TASK_H
#include<QString>
#include<ctime>
class Task
{
public:
    Task();
    bool operator ==(Task t){
        if(m_Tname==t.m_Tname && m_important==t.m_important && m_Note==t.m_Note && m_doT==t.m_doT && m_personalized==t.m_personalized){
            return true;
        }
        return false;
    }
    const QString& getTname() const{
        return m_Tname;
    }
    const bool& getImportant() const{
        return m_important;
    }
    const tm& getTimeAddT() const{
        return m_timeAddT;
    }
    const tm& getTimeDoT() const{
        return m_timeDoT;
    }
    const QString& getNote() const{
        return m_Note;
    }
    const bool& getDoT() const{
        return m_doT;
    }
    const bool& getPersonalized() const{
        return m_personalized;
    }
private:
    QString m_Tname;
    bool m_important=false;
    tm m_timeAddT;
    tm m_timeDoT;
    QString m_Note;
    bool m_doT=false;
    bool m_personalized=false;
};

#endif // TASK_H
