
#include <iostream>
using namespace std;

int main(){

    // Declare variables and calculate total sales with taxes.
    int x = 95000;
    int y = 4;
    int z = 2;
    int total = x + x*y/100 + x*z/100;

    // Display sales and tax information.
    cout << "sales =" << x << endl
         << "state tax =" << y<< "%"<< endl
         << "country tax =" << z<<"%"<< endl
         << "total =" << total;

    return 0;
}
