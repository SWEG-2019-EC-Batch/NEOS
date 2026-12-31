
#include <iostream>
using namespace std;

int main(){

    // Get the number of rows and columns.
    int row,column;
    cout<< "entre row and colunn "<<endl;
    cin>> row>>column;

    char ch='A';

    // Print the alphabet pattern using nested loops.
    for ( int i =0 ;i<=row;i++){
        for (int j=row;j>i;j--){
            cout<<char(ch + i)<<" ";
            //  cout<<char(ch +j)<<" ";
        }
        cout<<endl;
    }
}
