// Search An Element 
// Check If the Element is present in linked list or not. 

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
        SinglyLL ();
        void Insertfirst( int ino);
        bool Search ( int ino );
        void display ();

};

SinglyLL :: SinglyLL (){
    first = NULL;
}

void SinglyLL :: display(){
    PNODE temp = first;
    while (temp != NULL){
        cout<<" |"<< temp -> data << "| ->";
        temp = temp -> next;
    }
        cout<<"NULL"<<endl;

}

void SinglyLL :: Insertfirst (int ino){
    PNODE newn = new NODE ;
    newn -> next = NULL;
    newn -> data = ino; 
    if (first == NULL){
        first = newn;
    }
    else {
        newn -> next = first;
        first  = newn;

    }
   
}

bool SinglyLL :: Search (int ino){
    bool bflag = false ; 
    PNODE temp = first;
    while (temp != NULL){
        if(temp -> data == ino){
            bflag = true;
            break;
        }
        temp = temp -> next;

    }
    return bflag;

}




int main(){
    SinglyLL sobj;
    sobj.Insertfirst(1);
    sobj.Insertfirst(2);
    sobj.Insertfirst(3);
    sobj.Insertfirst(4);
    sobj.display();

    if (sobj.Search(5)){
        cout<<"Element Present"<<endl;
    }
    else {
         cout<<"Element not Present"<<endl;
    }

    return 0;
}