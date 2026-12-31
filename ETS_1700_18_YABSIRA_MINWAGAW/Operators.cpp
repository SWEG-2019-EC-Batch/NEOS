
#include <iostream>
using namespace std;

int main()
{
    // Perform increment and compound assignment operations.
    int num =6;
    num +=3;
    ++num;

    // Display the results of increment operations.
    cout<<num<<endl;
    cout<<num++<< endl;
    cout <<++num<<endl;
    cout<<num<<endl;

    // Perform arithmetic and conditional operations.
    double val ;
    val = num%3;
    val *=5;
    cout<<val<<endl;
    val == 0? cout<<"true\n":cout<<"false\n";

    cout<<sizeof(char)<<endl;

    return 0;
}