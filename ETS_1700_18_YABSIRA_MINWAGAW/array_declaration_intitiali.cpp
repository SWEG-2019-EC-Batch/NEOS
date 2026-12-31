
#include <iostream>
#define SIZE 5
using namespace std;

// Declare a global array.
float rain [23];

int main(){

    // Declare and display the first array.
    short int prices [5]={51,6,43,13,2};
    cout <<"elements of the first array"<<endl;
    prices[2]*=1.5;
    for (int i =0;i<5;i++){
        cout << prices[i]<<endl;
    }

    float marks[10]={3.5,17.0,31.3,48.1,5.85};
    cout <<"elements of the second array"<<endl;
    marks[5]*=1.5;
    for (int i =0;i<10;i++){
        cout << marks[i]<<endl;
    }

    int boxes[ ]={8,3,1,5,8};
    cout << "3rd array size "<< sizeof (boxes)<< endl;
    cout <<"elements of the third array"<<endl;
    for (int i =0; i<5;i++){
        cout << boxes[i]<<endl;
    }

    float rooms[8];
    cout <<"elements of the fourth array"<<endl;
    for (int i =0; i<10;i++){
        cout << rooms[i]<<endl;
    }

    // Display elements of the remaining arrays.
    cout <<"elements of the fifth array"<<endl;
    for (int i =0; i<23;i++){
        cout << rain[i]<<endl;
    }

    cout <<"=============="<<endl;
    float marks1 [6]={2,3};
    for (int i=0;i<6;i++){
        cout<< marks1[i]<<endl;
    }

    // cout << "array size"<<sizeof(prices)<<endl;
    //cout << "mark size "<<sizeof(mark)<<endl;
}