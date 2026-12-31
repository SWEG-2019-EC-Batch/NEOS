
#include <iostream>
#include<cmath>
using namespace std;

int main(){

    // Declare variables for calculations.
    int sum=0;
    int count=0;
    float average=0;
    int price;
    int product;
    double sumproduct=0;

    cout << "entre the price"<<endl;
    cin>>price;

    // Calculate sum, count, and sum of squared values.
    do {
        sum=sum+price;
        count++;
        cin>>price;
        sumproduct = sumproduct+ price *price;
    }
    while(price!= -1);

    cout << product <<endl;

    // Calculate and display average and standard deviation.
    if (count>0){

        cout<<"your total is "<< sum<<endl; 
        average=double (sum )/count;
        cout <<"avrage is "<< average<< endl;

        double stD = sqrt((sumproduct /count)- average*average );
        cout<<"your standard deviation is " <<stD<<endl;
    }

    return 0;
}