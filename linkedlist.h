#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <iostream>
using namespace std;
class node {
public :
    Task data ;
    node * next ;
};
class LinkedList
{

private:
    int size ;
public:
    node * head ;
    LinkedList(){
        head=NULL ;
        size = 0 ;
    }
    ~LinkedList(){
        node * tmp = this->head ;
        while ( tmp != 0 ) {
            node * tmp2 = tmp->next ;
            delete tmp ;
            tmp = tmp2;
        }
        this->head = nullptr ;
        this->size = 0 ;
    }
    int getsize()const{
        return size;
    }
    LinkedList & push_front ( Task const t){
        node* tmp = new node;
        tmp->data = t ;
        tmp->next = this->head ;
        this->head = tmp ;
        this->size ++ ;
        return  * this ;
    }
    //bool find ( Task const data ) const;
    //void operator = ( LinkedList const & c );
    bool operator == (LinkedList const l){
        bool equal=false;
        node *current= head;
        node *current2=l.head;
        while(current){
            if((current->data)==(current2->data)){
                equal=true;
                current=current->next;
                current2=current2->next;
            }
            else{
                equal=false;
                break;
            }
        }
        delete current;
        delete current2;
        return equal;
    }

    void remove (Task const data){
        if (this->head->data == data) {
                node *current = head;
                this->head = this->head->next;
                delete current;
            } else {
                node *previous = this->head;
                node *current = head->next;
                while (current != nullptr) {
                    if (current->data == data) {
                        break;
                    } else {
                        previous = current;
                        current = current->next;
                    }
                }
                if (current != NULL) {

                    previous->next = current->next;
                    delete current;
                }
            }
    }
    void operator << ( Task const data){
        this->push_front(data);
     }

};
#endif // LINKEDLIST_H
