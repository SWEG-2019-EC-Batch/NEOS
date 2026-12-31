#include<iostream>
#include<cstring>
using namespace std;
//int count=0;
int main(){
/*char item[]="sugar";
int i=0;
//while(item[i]!='\0'){
//i++;
//
int marks[2][2][3]={{{55,57,80}},{{59,78,90}}};
cout<<"the number of character is: "<<strlen(item)<<endl;
int total=0;
for(int i=0;i<2;i++){
for(int j=0;j<2;j++){
for(int k=0;k<3;k++){
total+=marks[i][j][k];
}
}
cout<<"avreage of student "<<i<<" is: "<<(double)total/3<<endl;
}*///exercise from the github;
/*double mean=0,count=8,total=0;
int num[8];
cout << "enter the numbers: "<<endl;
int temp=count;
for(int i=0;i<8;i++){
cin>>num[i];
total+=num[i];
}
mean=total/temp;
cout<<"the mean is: "<< mean <<endl;
int above=0;
for(int k=0;k<8;k++){
if(num[k]>mean){
above++;
}
}
cout<<"there are:"<<above<<" prices above the mean."<<endl;*/
// ex from github;
/*char typed[20];
int n=0;
cout<<"entre your id: ";
cin>>typed;
n=strlen(typed);
if(strncmp(typed,"EMP-007",n)==0){
cout<<"Accepted";
}
else{ cout<<"rejected";}*/
//exercise from github;
/*char hours[]="42";
char rate[]= "85.5";
cout <<"pay: "<<atof(hours)*atof(rate);*/
//exercise from github;
/*char first[]="yabsira";
char last[]="minwagaw";
char full[100];
strcpy(full,first);
strcat(full," ");
strcat(full, last);
cout<<"full name: "<<full;*/ 
//exercise from github;
string cities[3] = {"debrezeyit", "Hawassa", "Aksumlalibela"};
int longest=0;
for(int i=0;i<3;i++){
if(cities[i].length()>cities[longest].length()){
    longest=i;
}
}
cout <<"the longest is: "<<cities[longest]<<endl;
}