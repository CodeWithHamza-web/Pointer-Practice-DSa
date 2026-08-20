#include<iostream>
using namespace std;


void ArrayElementprintwithoutDecay(){
    int parray[6]={1,2,3,4,5,6};
    int (*array_ptr)[6]=&parray;
    cout<<"Without Decay: "<<endl;
    for(int i=0;i<6;i++){
        cout<<"The Address of Parray  ["<<i<<"]"<<" :"<<&(*array_ptr)[i]<<endl;
        cout<<"The Valus in Parray  at ["<<i<<"] index : "<<(*array_ptr)[i]<<endl;
    }
}

  
void ArrayElementprintwithDecay(){
    int parray[6]={1,2,3,4,5,6};
    int *array_ptr1=parray;
    cout<<"With Decay"<<endl;

    for(int i=0;i<6;i++){
        cout<<"The Address of Parray  ["<<i<<"]"<<" :"<<(array_ptr1+i)<<endl;
        cout<<"The Valus in Parray  at ["<<i<<"] index : "<<*(array_ptr1+i)<<endl;
    }

}

void ArrayofPointer(){
    int a=5,b=6;
    int c[]={1,2,3,4};
    int d[]={10,20,30,40,50};

    int *array_ptr2[4];
    array_ptr2[0]=&a;
    array_ptr2[1]=&b;
    array_ptr2[2]=c;
    array_ptr2[3]=d;


    cout<<"The Value of a is : "<<*array_ptr2[0]<<endl;
    cout<<"The Value of b is : "<<*array_ptr2[1]<<endl;
    
    cout<<"The Value of C array : ";
    for(int i=0;i<3;i++){
        cout<<*(array_ptr2[2]+i)<<"--";
    }
    
    cout<<endl<<"The Valus of D array : ";
    for(int i=0;i<5;i++){
    cout<<*(array_ptr2[3]+i)<<"--";
    }

}



int main(){

    ArrayElementprintwithoutDecay();
    cout<<"----------------------"<<endl;
    ArrayElementprintwithDecay();
    cout<<"----------------------"<<endl;
    ArrayofPointer();
    cout<<"----------------------"<<endl;
    return 0;
    


}