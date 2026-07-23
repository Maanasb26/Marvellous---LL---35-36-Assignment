// Count the frequency of the element in the linked list 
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
        int countfreq(int ino);
        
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

int SinglyLL :: countfreq(int ino){
    int icount =0;
    PNODE temp = first;
    while (temp != NULL){
        if((temp -> data )== ino){
            icount ++;
        }
        temp = temp -> next;
    }
    return icount;

}



int main (){
    SinglyLL sobj;
    int iret =0;
    sobj.Insertfirst(8);
    sobj.Insertfirst(7);
    sobj.Insertfirst(6);
    sobj.Insertfirst(5);
    sobj.Insertfirst(4);
    sobj.Insertfirst(3);
    sobj.Insertfirst(2);
    sobj.Insertfirst(1);
    sobj.Insertfirst(1);

    sobj.Insertfirst(1);

    sobj.Insertfirst(1);
    sobj.Insertfirst(6);
    sobj.Insertfirst(6);
    sobj.Insertfirst(6);
    cout<<endl<<"Normal Linked list"<<endl;
    sobj.Display();
    iret = sobj.countfreq(1);
    cout<<endl<<"Freq is :  "<<iret<<endl;


    
    

    return 0;}