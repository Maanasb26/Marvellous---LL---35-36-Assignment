// Last Occurance of Element in linked list 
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
        int lastoccuance(int ino);
        int countfreq(int ino);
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

int SinglyLL :: firstoccuance(int ino){
    PNODE temp = first;
    int firstpostion = 1;
    
    while (temp != NULL){
        if(temp -> data == ino){
            return firstpostion; // Return directly if found
        }
        temp = temp -> next;
        firstpostion++;
    }
    
    return -1; // Basline path: If loop ends, element is missing
}

int SinglyLL :: lastoccuance(int ino){
    PNODE temp = first;
    int freq = countfreq(ino);// 2
    int positioncounter = 1; // Baseline variable
    int current =0;


    if (freq == 0){
        cout<<"Element Absent"<<endl;
        return -1; 
    }
    else if (freq == 1){
        return firstoccuance(ino); 
    }
    else {
        
        while (temp !=NULL){
            if(temp -> data == ino){
                 current = positioncounter;
            }
            temp = temp -> next;
            positioncounter ++;
        }
        
    }

    return current; // Clears the compiler warning
}







int main (){
    SinglyLL sobj;
    int iret =0;
    sobj.Insert(111);
    sobj.Insert(121);
    sobj.Insert(101);
    sobj.Insert(51);
    sobj.Insert(21);
    sobj.Insert(101);
    sobj.Insert(111);
    sobj.Insert(111);
    
    sobj.Display();
    iret = sobj.lastoccuance(21);
    cout<<"Last Occurance of 21 is: "<<iret<<endl;
    iret = sobj.lastoccuance(101);
    cout<<"Last Occurance  101 is: "<<iret<<endl;
    iret = sobj.lastoccuance(111);
    cout<<"Last Occurance  111 is: "<<iret<<endl;





    return 0;
}