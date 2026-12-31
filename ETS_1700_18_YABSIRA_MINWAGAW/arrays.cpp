#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
 /* string name;
  int count = 0;
  cout << "Enter your full name: ";
  getline(cin, name);  // getline() is used to read a line of text.

  cout << "Welcome " << name << endl; // print the name with welcome message.

  // count the number of vowels in the name.
  for (int i = 0; i < name.length(); i++) {
    if (name[i] == 'a' || name[i] == 'e' || name[i] == 'i' ||
        name[i] == 'o' || name[i] == 'u' || name[i] == 'A' ||
        name[i] == 'E' || name[i] == 'I' || name[i] == 'O' ||
        name[i] == 'U') {
      count++;
    }
  }
  // print the number of vowels in the name.
  cout << "Your name has " << count << " vowels." << endl;
  return 0;*/
 /* int A[2][3]={{1,2,3},{4,5,6}};
  int B[2][3]={{1,2,3},{4,5,6}};
  bool same=true;
  for (int r=0;r<2 && same;r++){
    for (int c=0;c<2 && same;c++){
      if(A[r][c]!=B[r][c]){
        same = false;
      }
    }
  }
  if (same==true){
    cout <<"they are the same"<<endl;
  }
  else {cout<<"the are not the same"<<endl;
  }
  int D[2][3]={1,2,3,4,5,6};
  int E[2][3];
  for(int r1=0;r1<2;r1++){
    for (int c1=0;c1<3;c1++){
      E[r1][c1]=D[r1][c1];
      cout<<E[r1][c1]<<" ";
      }
      cout <<endl;
    }
      */
    /* int large=0;
     int total =0;
     cout <<"enter the stocks"<<endl;
     int backUp[5];
      int stocks[5];
     for (int i=0 ; i<5;i++){
      cin>>stocks[i];
      backUp[i]=stocks[i];
      total= total+ stocks[i];
      if(stocks[i]>large ){
        large = stocks[i];
      }
     }
     cout<<"total stocks "<<total<<endl;
     cout<<"the largest stock "<< large <<endl;
     */
     /*
    const int MAX=100;
    double mean=0;
    double total=0;
    double stDev=0;
    double dev=0;
    double count=0;
    int lists[100];
    cout<<"how much quantity (between 1 and "<<MAX<<")"<<endl;
    cin>>count;
    while(count<1 || count>MAX){
      cout<<"please, the quantity should be between 1 and "<<MAX<<" so enter again)"<<endl;
      cin>>count;
    }
     cout <<"enter the prices: "<<endl;
    for (int i=0 ; i<count;i++){
    cin>>lists[i];
    total=total+ lists[i];
    }
    mean=(double)total/count;
    for(int i=0;i<count;i++){
      dev=dev+pow(lists[i]-mean,2);
    }
    stDev=sqrt((double)dev/count);
    cout<<fixed<<setprecision(2);
    cout<<"your total is: "<<total<<endl;
    cout<<"Mean: "<<mean<<endl;
    cout<<"Standard Deviation: "<<stDev<<endl;
    */
   int grandTotal=0,rowTotal=0;
   int stores[3][4];
   for (int r = 0;r<3;r++){
    cout<<" units sold of product "<<r<<" in 4 weeks: ";
    for (int c=0;c<4;c++){
      cin>>stores[r][c];
    }
    }
    for (int r=0;r<3;r++){
      for (int c=0;r<4;c++){
        rowTotal +=stores[r][c];
      }
      cout<<"total of product "<<r<<":"<<rowTotal<<endl;
       grandTotal += rowTotal;
    } 

    //cout<<endl;
   cout <<" the grand total is: "<<grandTotal<<endl;
  }
   