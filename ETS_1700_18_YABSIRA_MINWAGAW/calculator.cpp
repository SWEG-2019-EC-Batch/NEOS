#include <iostream>
using namespace std;

int main(){
char oprator;
int x,y;
char isContinued;


do{
    cout<<"enter two numbers"<<endl;
     cin>>x>>y;
    cout<<"entre oprator(+,-,*,%,/)"<<endl;
     cin>>oprator;
    switch(oprator){
        case '+':{
            cout<<"the sum of the numbers is "<<x+y<<endl;
            break;
        }
        case '-':{
            cout<<"the difference of the numbers is "<<x-y<<endl;
            break;
        }
        case '/':{
            if(y!=0){
                cout <<"the division of the numbers is "<<x/y<<endl;
            }
            else{
                cout<<"error: division by zero is undefined!"<<endl;
            }
            break;
        }
        case '*':{
            cout<<"the product of the numbers is "<<x*y<<endl;
            break;
        }
        case '%':{
            if(y!=0){
                cout<<"the remainder of the division is "<<x%y<<endl;
            }
            else{
                cout<<"error:division by zero"<<endl;
            }
        }
    }
cout<<"if you want to calculat again press 1 unless press 0 to exit"<<endl;
cin>>isContinued;
}
while(isContinued==1);
return 0;
}