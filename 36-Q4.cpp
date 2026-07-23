// Count Elements greater than the number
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
        int icount;
    public:
        SinglyLL ();
        void Insert(int ino);
        void Display();
        
        int countgreater(int ino);

};

SinglyLL :: SinglyLL (){
    first = NULL;
    icount =0;
}

void SinglyLL :: Display(){
    PNODE temp = first;
    while (temp!= NULL){
        cout<<" |"<< temp -> data << "| ->";
        temp = temp -> next;
    }
    cout<<" NULL"<<endl;
}
void SinglyLL ::Insert(int ino){
    PNODE newn = new NODE;
    newn -> next = NULL;
    newn -> data = ino;
    if (first == NULL){
        first = newn;
    }
    else{
        newn -> next = first;
        first = newn;
    }
    icount++;
}




int SinglyLL :: countgreater(int ino){
    PNODE temp = first;
    int counter =0;
    while (temp != NULL){
        if(temp->data > ino){
            counter++;
        }
        temp = temp -> next;

    }
    return counter;
}







int main (){
    SinglyLL sobj;
    int iret =0;
    sobj.Insert(10);
    sobj.Insert(9);
    sobj.Insert(8);
    sobj.Insert(7);
    sobj.Insert(6);
    sobj.Insert(5);
    sobj.Insert(4);
    sobj.Insert(3);
    sobj.Insert(2);
    sobj.Insert(1);
    
    sobj.Display();
    iret = sobj.countgreater(5);
    cout<<"No of elements Greater than   5 is: "<<iret<<endl;
    iret = sobj.countgreater(2);
    cout<<"No of elements Greater than   2 is: "<<iret<<endl;






    return 0;
}