/*#include <iostream>
# include<iomanip>
using namespace std;
int main(){
    /*cout<<"Name:\tAbebe"<<endl;
    cout<<"She said \"hello\""<<endl;
    int a,b;
    cout<<"enter n1\n";
    cin>>a;
    cout<<"enter n2\n";
    cin>>b;
    int c= a+b;
    int d=a-b;
    int e=a*b;
    cout<<c<<" "<<d<<" "<<e;
    //int a,b,c;
    /*cout<< " enter two numbers: "<<endl;
    cin >>a>>b>>c;
    cout<<" the average is: "<<(a+b+c)/3.0<<endl; 
*/ /*float sec,hr,min;
 cout<<"enter time in second: "<<endl;
 cin >>sec;
  hr=sec/3600.0;
  min=sec/60.0;
  cout<<"in hour : "<<hr<<endl;
  cout<<"in minute : "<<min<<endl;
  cout<<"in second: "<<sec<<endl;
    }*/
   #include <iostream>
using namespace std;

int main() {
  int sum=0,num;
  cout<<"enter your numbers, press 0 to quit"<<endl;
  cin>>num;
  while(num!=0){
    if (num%3==0 || num%7==0){
        continue;
    }
        sum+=num;
   // count++;
    cin>>num;
  }
  cout<<"your sum is "<<sum<<endl;
  return 0;
}
