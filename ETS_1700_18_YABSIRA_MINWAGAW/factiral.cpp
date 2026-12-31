#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int factorial=1,num,i=1;
       cout<<"enter a number"<<endl;
    cin >>num;
    while(i<=num){
        factorial=factorial*i;
        i++;
    }
    cout<<factorial<<endl;
}