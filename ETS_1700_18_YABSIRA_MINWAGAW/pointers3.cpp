#include<iostream>
using namespace std;
int main(){
    // Declaring variables and pointers of different data types
    int man;
    float women;
    double names[2];
 //   cout<<&man<<endl;
//    cout<<&women<<endl;
//    cout<<&names[0]<<endl;
//    cout<<&names[1]<<endl;
    int* ptr1;
    float* ptr2;
    double* ptr3;
    ptr1=&man;//(&-)
    ptr2=&women;
    ptr3=names;

    // Assigning memory addresses to pointers and displaying the addresses
     cout<<ptr1<<"\t"<<&man<<endl;
    cout<<ptr2<<"\t"<<&women<<endl;
    cout<<ptr3<<"\t"<<names<<endl;
    cout<<names+1<<endl;
    cout<<names+2<<endl;
    man=3050;

    // Accessing the value of man using the dereference operator
    cout<<"value: "<<*ptr1<<endl;//*-used 1. for pionter declaration. 2.indirectly access values(*-dereference oprator)
   // ptr3=&man; (they should be the same-data type of variable and the data type of pointer)
}