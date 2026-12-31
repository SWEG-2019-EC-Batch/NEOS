#include<iostream>
#include <iomanip>
using namespace std;
/*int main (){
double Celsius, Fahrenheit;
cout<<fixed<<setprecision(2);
cout<<"enter the Fahrenheit "<<endl;
cin>>Fahrenheit;
Celsius=5.0/9*(Fahrenheit-32);
cout<<Fahrenheit<<" F is "<<Celsius<<" c"<<endl;
return 0; 
}*/
//int main(){
   /* const double basePayRate=180.25, overPayRate=120;
   double hoursWorked,regularPay,overTimePay,total;
   cout<<fixed<<setprecision(2);
    cout <<"enter hours worked"<<endl;
    cin>>hoursWorked;
    regularPay=(hoursWorked<=40)?hoursWorked*basePayRate:40*basePayRate;
    overTimePay=(hoursWorked>40)?(hoursWorked-40)*overPayRate:0;
   total =regularPay+overTimePay;
    cout << "Regular pay: $" << regularPay << endl;
    cout << "over time pay: $" << overTimePay << endl;
    cout << "Total pay: $" << total << endl;
    */
    //int i1 = 2147483647;   // largest int
//cout << i1 + 2 << endl; // -2147483648  (overflow)
  // cout<<"num: ";
   //cin>>n;
   //n=n+1;
   //cout<<n  <<endl;
   //enum Color { RED, BLUE, GREEN, WHITE, BLACK };
// RED=0, BLUE=1, GREEN=2, WHITE=3, BLACK=4

//enum Color2 { RED2 = 100, BLUE2, GREEN2 = 500, WHITE2, BLACK2 };
// 100, 101, 500, 501, 502
//cout<<RED<<BLACK;
/*int n=90;
if (n%9==0){
    cout <<" Very good";
} cout<<"keep it up"<<endl;
    return 0;

}*/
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