#include<iostream>
#include<csring>
using namespace std;
int main (){
    // Declaring character arrays and strings to understand their size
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

   // Copying a string into a character array
   strcpy(item,"sugar");
   cout<<item<<endl;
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

   // Displaying the entered product names
cout <<"Your 3rd product is: "<<product2<<endl;


}