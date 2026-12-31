
#include <iostream>
#include <iomanip>
using namespace std;

int main(){

     // Declare variables and the maximum allowed baggage weight.
     float baseFare,bagWeight,rate;
     const short int WEIGHT_LIMIT=20;

     cout<<"correct"<<endl;
     cout<<"Enter the Base Fare in ETB: "<<endl;
     cin>>baseFare;
     cout<<"Enter your bag weight in kg: "<<endl;
     cin>>bagWeight;
     cout<<"Enter Rate per a kilogram  ETB/kg: "<<endl;
     cin>>rate;

     // Calculate extra baggage cost if the weight exceeds the limit.
     float extraCost=0;
     if (bagWeight>WEIGHT_LIMIT){
         extraCost = (bagWeight-WEIGHT_LIMIT)*rate;
         }

         float total;
         short int age;
         char isStud;
         float Discount;

         cout<< "Entre your Age: "<<endl;
         cin>>age;
         cout<<"Are you student(click Y for yes,N for no)";
         cin>>isStud;

           // Check age and calculate the discount.
           if (age <=0 || age >120){
               cout << "invalid age number";
           return 0;
           }
           if (isStud=='Y'){
               if (age <=12){
                 Discount = baseFare * 0.65; 
                  }
                 else if (age>=60){
               Discount =baseFare*0.40;
                  }
           }
                  else {
                      if (age<=12){
                          Discount = baseFare*0.5;
                          }
                          else if (age >= 60){
                              Discount = baseFare*0.25;
                          }
                  }

           // Display the discount and total fare.
           cout <<"Discount"
                  ": ETB"<<Discount<<endl;
           total = (baseFare-Discount)+ extraCost;
           cout<<"Base fare:   ETB"<<baseFare<<endl;
           cout<<"Extra cost:   ETB"<<extraCost<<endl;
           cout << "Your Total : ETB "<<total<<endl;

         return 0;
}