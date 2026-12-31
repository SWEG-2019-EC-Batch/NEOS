
#include<iostream>
using namespace std;

int main(){

// Declare and display 2D arrays using nested loops.
int buildings[3][2]={2,4,6,8,10,12};
for (int i=0;i<3;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<2;j++){
        cout<<buildings[i][j]<<" ";
    }
    cout<<endl;
}

cout <<"================="<<endl;
int shelfs[3][2]={{2,4},{6,8},{10,12}};
for (int i=0;i<3;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<2;j++){
        cout<<shelfs[i][j]<<" ";
    }
    cout<<endl;
}

cout <<"================="<<endl;
int rooms[4][5]={2,3,4,5,6};
for (int i=0;i<4;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<5;j++){
        cout<<rooms[i][j]<<" ";
    }
    cout<<endl;
}

cout <<"================="<<endl;
int rooms1[4][5]={{2,3},{4},{5,6,7},{8}};
for (int i=0;i<4;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<5;j++){
        cout<<rooms1[i][j]<<" ";
    }
    cout<<endl;
}

cout <<"================="<<endl;
int games[3][4]={{1,3},{5},{7,9,11,13}};
for (int i=0;i<3;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<4;j++){
        cout<<games[i][j]<<" ";
    }
    cout<<endl;
}

cout <<"================="<<endl;
int games1[][4]={1,3,5,7,9,11};
for (int i=0;i<2;i++){
    cout<<"Row "<<i+1<<" elements ";
    for(int j=0;j<4;j++){
        cout<<games1[i][j]<<" ";
    }
    cout<<endl;
}

int sections[5][10];

}