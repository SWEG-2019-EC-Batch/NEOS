#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    //inputs are the total amountdue and paid
    //outputs are the change and no. of each note of bill eg 100 : 2 50:1 10: 3...
    /* procedure declare the variables (amountDue,amountPaid,change,..)
          condition compare first amountDue and amountPaid
                 change = amountpaid-amountDue 
                 if change > 100 print 100: 1 bill 
                 remain1=change%100 >10 print 10: remain1 /10 bills 
                 remain2=remain1%10>5 print 5: remain2/5 bills 
                 remain3=remain2%1 print 1: remain3 bills  */
int amountDue,amountPaid,change,remain1,remain2,remain3,remain4,remain5;
cout <<"please enter amount ";
cin>> amountDue;
cout <<"please enter the amount you paid ";
cin>>amountPaid;
change= amountPaid-amountDue;
remain1=change%100;
remain3=remain2%10;
remain4=remain3&5;
remain5=remain4%1;
cout << "your chanege is"<<setfill('>')<<setw(6)<<change<<endl;
 /*(change>100)? cout <<100 <<" bills " <<1<<"\n" ||
     (remain1>50)? cout<<50<<" bills "<<remain1/50<<"\n" ||
        (remain2>10)?cout <<10<<" bills "<<remain2/10 <<"\n" ||
             (remain3>5)?cout<<5<<" bills "<<remain3/5 <<"\n" ||
                (remain4>1)?cout<<1<<" bills "<<remain4:cout<<0:cout<<0:cout<<0:cout<<0:cout<<0;*/
   ((change>100)? cout<<" 100 bills 1"<<"\n":
       (change>50)?remain1=change%50 && cout <<"50 bills "<<change/50<<"\n" :
           (change>10)?remain2=change%10 && cout <<10<<" bills "<<change/10 <<"\n" :
                (change>5)? remain3=change%5 && cout<<5<<" bills "<<remain3/5 <<"\n" :
                    (change>1)?remain4=change%1 && cout<<1<<" bills "<<remain4:"0";
 
return 0;
}
