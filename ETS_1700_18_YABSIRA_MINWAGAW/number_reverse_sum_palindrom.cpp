
#include<iostream>
using namespace std;

//int main(){
//int num,sum=0,rev=0;
//cout<<"entre a number"<<endl;
//cin >> num;
//int temp=num;
//if(num==0){
//cout<<"you entred zero"<<endl;
//return 0;
//}
//while (num!=0){
//    int digit =num%10;
//   sum=sum+digit;
//    rev=rev*10+digit;
//    num/=10;
//}
//cout <<"your reverse number is "<<rev<<endl;
//cout <<"the sum is "<<sum<<endl;
//if (rev==temp){
//    cout<<"the number is palendrom "<<endl;
//}
//else {
//    cout<<"the number is not palendrom "<<endl;
//}
//return 0;
//}

//int main(){
//int num,sum=0,rev=0;
//cout<<"entre a number"<<endl;
//cin >> num;
//int temp=num;
//if(num==0){
//cout<<"you entred zero"<<endl;
//return 0;
//}
//for (;num!=0;num/=10){
//    int digit =num%10;
//   sum=sum+digit;
//    rev=rev*10+digit;
//}
//cout <<"your reverse number is "<<rev<<endl;
//cout <<"the sum is "<<sum<<endl;
//if (rev==temp){
//    cout<<"the number is palendrom "<<endl;
//}
//else {
//    cout<<"the number is not palendrom "<<endl;
//}
//return 0;
//}

// do while

int main(){

    // Get a number and initialize variables.
    int num,sum=0,rev=0;
    cout<<"entre a number"<<endl;
    cin >> num;
    int temp=num;

    if(num==0){
        cout<<"you entred zero"<<endl;
        return 0;
    }

    // Reverse the number and calculate the sum of its digits.
    //do{
    //    int digit =num%10;
    //   sum=sum+digit;
    //    rev=rev*10+digit;
    //    num/=10;
    //}while (num!=0);

ln1:
    int digit =num%10;
    sum=sum+digit;
    rev=rev*10+digit;
    num/=10;

    if (num!=0){
        goto ln1;
    }

    // Display the reverse number, digit sum, and palindrome result.
    cout <<"your reverse number is "<<rev<<endl;
    cout <<"the sum is "<<sum<<endl;

    if (rev==temp){
        cout<<"the number is palendrom "<<endl;
    }
    else {
        cout<<"the number is not palendrom "<<endl;
    }

    return 0;
}