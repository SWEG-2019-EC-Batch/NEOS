
#include <iostream>
using namespace std;

int main(){

    // Initialize an array using a loop.
    //int book[5];
    //for (int i=0;i<5;i++){
    //    cout <<(book[i]= i *2)<<endl;
    //}

    // Display days worked and calculate salaries.
    int daysWorked[6]= {22,27};
    int salaries [6];

    cout <<"rollno.\tdaysWorked\tsalaries"<<endl;
    for (int i=0;i<6;i++){
        salaries[i]=3000+(500*i);
        cout <<i+1<<"\t"<<daysWorked[i]<<"\t"<<salaries[i]<<endl;
    }
}