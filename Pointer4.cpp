#include<iostream>
using namespace std;

int main(){

    int a=10;
    int *Ptr1=&a;
    int **Ptr2=&Ptr1;
    int ***Ptr3=&Ptr2;
    int ****Ptr4=&Ptr3;

    cout<<"The Address of a    : "<<&a<<endl;
    cout<<"The Address of Ptr1 : "<<Ptr1<<endl;
    cout<<"The Address of Ptr2 : "<<Ptr2<<endl;
    cout<<"The Address of Ptr3 : "<<Ptr3<<endl;
    cout<<"The Address of Ptr4 : "<<Ptr4<<endl;

    cout<<"*Ptr4 : "<<*Ptr4<<endl;
    cout<<"**Ptr4 : "<<**Ptr4<<endl;
    cout<<"***Ptr4 : "<<***Ptr4<<endl;
    cout<<"****Ptr4 : "<<****Ptr4<<endl;
    
    return 0;

}