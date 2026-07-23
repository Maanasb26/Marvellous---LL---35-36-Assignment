// First Occurance of Element in linked list 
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
        int firstoccuance(int ino);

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

int SinglyLL :: firstoccuance(int ino){
    PNODE temp = first;
    int firstpostion =1;
    while (temp!= NULL){
        if(temp -> data == ino){
            break;
        }
        temp = temp -> next;
        firstpostion++;
    }
    return firstpostion;

}
int main (){
    SinglyLL sobj;
    int iret =0;
    sobj.Insert(101);
    sobj.Insert(51);
    sobj.Insert(21);
    sobj.Insert(101);
    sobj.Insert(111);
    sobj.Display();
    iret = sobj.firstoccuance(21);
    cout<<"First Occurance of 21 is: "<<iret<<endl;
    iret = sobj.firstoccuance(101);
    cout<<"First Occurance  101 is: "<<iret<<endl;




    return 0;
}