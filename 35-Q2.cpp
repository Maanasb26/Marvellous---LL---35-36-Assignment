// Count the number of nodes who have even number of data in them 

#include <iostream> 
using namespace std;
#pragma pack (1)
struct node {
    int data;
    struct node * next;

};

typedef struct node NODE; 
typedef struct node * PNODE;

class SinglyLL {
    private:
        PNODE first;
    public: 
        SinglyLL();
        void Insertfirst(int ino);
        void Display();
        void EvenDisplay();
        
};

SinglyLL :: SinglyLL (){
    first = NULL;
}

void SinglyLL :: Display (){
    PNODE temp = first;
    while (temp != NULL){
        cout<<" |"<< temp -> data << "| ->";
        temp = temp -> next;
    }
    cout<<"NULL"<<endl;
}

void SinglyLL :: Insertfirst(int ino){
    PNODE newn = new NODE;
    newn -> next = NULL;
    newn -> data = ino;
    if (first == NULL){
        first = newn;
    }
    else {
        newn -> next = first;
        first = newn;
    }
}

void SinglyLL :: EvenDisplay(){
    PNODE temp = first;
    while (temp != NULL){
        if((temp -> data )%2 ==0){
            cout<<" |"<< temp -> data << "| ->";
        }
        temp = temp -> next;
    }

}



int main (){
    SinglyLL sobj;
    sobj.Insertfirst(8);
    sobj.Insertfirst(7);
    sobj.Insertfirst(6);
    sobj.Insertfirst(5);
    sobj.Insertfirst(4);
    sobj.Insertfirst(3);
    sobj.Insertfirst(2);
    sobj.Insertfirst(1);
    cout<<endl<<"Normal Linked list"<<endl;
    sobj.Display();
    cout<<endl<<"Even elements only  Linked list"<<endl;
    sobj.EvenDisplay();

    return 0;}