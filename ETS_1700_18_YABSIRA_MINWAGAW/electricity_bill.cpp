
#include <iostream>
#include<iomanip>
using namespace std;

int main(){

    // Declare variables and fixed service fee.
    double elec_units, energy_charge,total_charge;
    const double serviceFee=10;

    // Get electricity reading and calculate charges.
    cout<<"please enter your Electricity reading(KWH): ";
    cin>>elec_units;
    (elec_units<=50)?(energy_charge=elec_units*1.5):energy_charge=50*1.5+(elec_units-50)*2;
    total_charge= energy_charge+serviceFee;

    // Display the electricity bill.
    cout<<"your Energy Charge is "<<fixed<<setprecision(2)<<energy_charge<<"\n";
    cout<<"Service Fee "<<serviceFee<<fixed<<setprecision(2)<<"\n";
    cout<<"Your Total bill is  "<<total_charge<<fixed<<setprecision(2)<<"\n"; 
    return 0;
}
