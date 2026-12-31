#include<iostream>
#include<cmath>
using namespace std;
/*int main(){
    int num1,num2,lcm;
    cout<<"enter 2 numbers "<<endl;
    cin>>num1>>num2;
    lcm=num1;
    while(lcm%num2 !=0){
        lcm= lcm+num1;
    } 
    
    cout<<"lcm is "<<lcm;
}*/
/*
Write a program that accepts an integer from the user and perform the following.
Provide a menu for a user to choose from the following options. 
The program should find the appropriate solution based on the user’s choice.
The program should continue to run until the user chooses to exit.

a) Reverses of the number (e.g. input = 4637215 Output=5217364).
b) The digits in a given number (e.g. 23,498 has five digits)
c) The sum of the digits of the a given number (e.g. input=4,823 sum=17)
d) The product of even digits of the a given number (e.g. input=4,923 prod=8)
e) The first and last digit of the number and find their sum.
f) Swap the first and the last digit of the number.
g) Check whether a number is palindrome or not.
h) The frequency of each digit in a given integer and print in table format.
i) Check if a number is Armstrong or not.
[Hint]: An Armstrong number of three digits is an integer such that the sum of the cubes
of its digits is equal to the number itself
j) Check if a number is Strong or not.
[Hint]: A Strong number is a number, where the sum of the factorial of the digits is equal
to the number itself.
k) Check whether a number is Perfect number or not.
[Hint]: A Perfect Number is an integer where the sum of its divisors minus the number
itself equals the number.
*/

#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int num,choice;
    cout<<"enter a number "<<endl;
    cin>>num;
    cout<<"1. Reverses of the number  "<<endl;
    cout<<"2.The number of digits in a given number "<<endl;
    cout<<"3.The sum of the digits of the a given number  "<<endl;
    cout<<"4.The product of even digits of the a given number  "<<endl;
    cout<<"5.The first and last digit of the number and find their sum."<<endl; 
    cout<<"6. Swap the first and the last digit of the number.  "<<endl;
    cout<<"7. Check whether a number is palindrome or not. "<<endl;
    cout<<"8. The frequency of each digit in a given integer and print in table format.  "<<endl;
    cout<<"9. Check if a number is Strong or not.  "<<endl;
    cout<<"10.Check if a number is Armstrong or not.  "<<endl;
    cout<<"select your choice from 1-10"<<endl;
    cin>>choice;
    switch(choice){
case 1: {int rev=0;
        int digit=0;
        while(num>0){
            digit = num%10;
            rev=rev*10+digit;
            num=num/10;
        }
        cout<<"the reversed number is "<<rev<<endl;
    break;
}
case 2: {int count=0,temp;
    while (num%10 !=0){
        count++;
        num=num/10;
    }
    cout<<"the number has "<<count<<" didgit(s)"<<endl; 
    break;  
}           
case 3:{
    int sum=0,single=0;
    while(num%10!=0){
    single=num%10;
    sum=sum+single;
    num/=10;
    }
    cout<<"the some of the digits is "<<sum<<endl;
    break;
}
case 4: {
    int evenNum=1,check;
    while(num%10!=0){
        check=num%10;
        if(check%2==0){
            evenNum*=check;
        }
        num/=10;
    }
    cout<<"the product of the even digits is "<<evenNum<<endl;
    break;
}
case 5:{
    int lastDigit= num%10;
    while(num>=10){
          num/=10;
       }
    int prod=num*lastDigit;
      cout<<"your first and last digits are "<<num<<" and "<<lastDigit<<endl;
      cout <<"their product is "<<prod<<endl;
      break;
}
case 6:{
    int temp,divisor=1;
    int lastNum=num%10;
    temp=num;
    while(temp>=10){
        temp/=10;
        divisor*=10;
    }
    int first=temp;
    int middle=(num%divisor)/10;
    int final=lastNum*divisor+middle*10+first;
    cout<<"the number after swapped is "<<final<<endl;
    break;
}
case 7:{
    int rev=0,digit=0;
    int temp=num;
    while(num>0){
        digit=num%10;
        rev=rev*10+digit;
        num/=10;
    }
   // cout <<"rev is "<<rev<<endl;
        if(rev==temp){
            cout<<"the number is palindrome"<<endl;
        }
        else{
        cout<<"it is not a palindrome"<<endl;
        }
    break;
}
    }    
return 0;
}