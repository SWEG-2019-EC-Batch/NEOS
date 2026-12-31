```cpp
#include<iostream>
#include<string>
using namespace std;
int main (){
    // Declare character arrays and check their sizes.
    char product[20];
    cout<<sizeof(product)<<endl;
    char studName[10][30];
    cout <<sizeof(studName)<<endl;
    string cityName;
  cout <<sizeof(cityName)<<endl;
      cout <<size(cityName)<<endl;
    string name="Addis Ababa Science And Technology University";
   cout <<sizeof(name)<<endl;
    cout <<size(name)<<endl;
    char animal [20]="lion";
    cout <<sizeof(animal)<<endl;
   char item[20];
   strcpy(item,"sugar");
   cout<<item<<endl;

   // Read product names using different input methods.
   char product2[50];
   cout<<"entre your product: "<<endl;
 cin >> product2;
cout <<"Your product is: "<<product2<<endl;
cout<<"entre your product: "<<endl;
cin.ignore();
cin.getline(product2, 50);
cout <<"Your product is: "<<product2<<endl;
cin.ignore();
cout<<"entre 3rd your product: ";
cin.getline(product2,45, '0');
cout <<"Your 3rd product is: "<<product2<<endl;


}
