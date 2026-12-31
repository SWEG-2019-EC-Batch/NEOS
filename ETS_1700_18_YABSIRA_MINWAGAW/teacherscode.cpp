#include <iostream>
using namespace std;

int main() {
    // Step 4.1: variables
    int amountDue, amountPaid, change, rest;
    int notes100, notes50, notes10, notes5, coins1;

    // Step 4.2: read the input
    cout << "Enter the amount due and the amount paid (whole birr): ";
    cin >> amountDue >> amountPaid;

    // Step 4.3: calculate the change and the notes
    change   = amountPaid - amountDue;
    notes100 = change / 100;   rest = change % 100;
    notes50  = rest / 50;      rest %= 50;
    notes10  = rest / 10;      rest %= 10;
    notes5   = rest / 5;       rest %= 5;
    coins1   = rest;

    // Step 4.4: print the result
    cout << "Change: " << change << " birr" << endl;
    cout << "100 birr notes: " << notes100 << endl;
    cout << "50 birr notes : " << notes50 << endl;
    cout << "10 birr notes : " << notes10 << endl;
    cout << "5 birr notes  : " << notes5 << endl;
    cout << "1 birr coins  : " << coins1 << endl;
    return 0;
}