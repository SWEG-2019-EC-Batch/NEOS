/*#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int average,count=0,sum=0,mark;
    cout <<"enter mark"<<endl;
    cin>>mark;
    while(mark!=-1){
        sum=sum+mark;
        count++;
        cin>>mark;
    }
    if(count>0){
        average=sum/count;
        cout<<"average is "<<average<<endl;
    }
    else{
        cout<<"no enterd result";
    }
}*/
/*#include <iostream>
#include <cctype>  // For toupper and tolower functions
using namespace std;

int main() {
    // Declare the required variables
    char input_alphabet;

    // Input a alphabet from the user
    cout << "Enter a letter: ";
    cin >> input_alphabet;

    // Convert the entered alphabet to uppercase and print it
    cout << "The letter in Uppercase: " << static_cast<char>(toupper(input_alphabet) )<< endl;

    // Convert the entered alphabet to lowercase and print it
    cout << "The letter in Lowercase: " << static_cast<char>(tolower(input_alphabet) )<< endl;

    return 0;
}*/
//#include <iostream>
//#include <cmath> // For ceil function
//using namespace std;

/*int main() {
  
    int transmissionRate = 960; // the transmission rate in characters per second
    int fileSize; 
  
    //Input file size  
    cout<<"Enter the file size to be transferred: ";
    cin>>fileSize;

    // Calculate time to send the file (in seconds)
    double timeInSeconds = static_cast<double>(fileSize) / transmissionRate; 

    // Convert time to minutes and hours
    int timeInMinutes = static_cast<int>(ceil(timeInSeconds / 60));
    int timeInHours = static_cast<int>(ceil(timeInMinutes / 60));

    // Display the results
    cout << "File Size: " << fileSize << " bytes" << endl;
    cout << "Transmission Rate: " << transmissionRate << " characters/second" << endl;
    cout << "Time to send the file:" << endl;
    cout << "Seconds: " << timeInSeconds << " seconds" << endl;
    cout << "Minutes: " << timeInMinutes << " minutes" << endl;
    cout << "Hours: " << timeInHours << " hours" << endl;

    return 0;
}*/

/*int main(){
    cout<<"entre your test result out of 15: "<<endl;
    int testResult;
    cin>>testResult;
    cout<<"entre your quiz result out of 5: "<<endl;
    int quizResult;
    cin>>quizResult;
    cout<<"entre your assignment result out of 10: "<<endl;
    int assResult;
    cin>>assResult;
    cout<<"entre your  project result out of 20: "<<endl;
    int projectResult;
    cin>>projectResult;
    cout<<"entre your final exam result out of 50: "<<endl;
    int finalResult;
    cin>>finalResult;
    double totalResult=testResult+quizResult+projectResult+finalResult+assResult;
    //cout<< "entre your grade"<<endl;
    double grade = totalResult;
    //cin>>grade;
    if (grade>=90 && grade<=100){
        cout<<"your equivalent grade is: A+"<<endl;
    } else if (grade>=80 && grade<90){
        cout<<"your equivalent grade is: A"<<endl;
    }else if (grade>=75 && grade<80){
        cout<<"your equivalent grade is: B+"<<endl;
    }else if (grade>=64 && grade<75){
        cout<<"your equivalent grade is: B"<<endl;
    }else if (grade>=55 && grade<64){
        cout<<"your equivalent grade is: C+"<<endl;
    }else if (grade>=40 && grade<55){
        cout<<"your equivalent grade is: C"<<endl;
    }else if (grade>=30 && grade<40){
        cout<<"your equivalent grade is: D"<<endl;
    } else {
        cout<<"your equivalent grade is: F"<<endl;
    }
    return 0;
}*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  int numStudents;
  cout << "Enter the number of students: ";
  cin >> numStudents;
  cout << endl;

  for (int i = 1; i <= numStudents; i++) {
    double mark1, mark2, mark3, average;
    cout << "Enter the mark of student " << i << " in subject 1: ";
    cin >> mark1;
    cout << "Enter the mark of student " << i << " in subject 2: ";
    cin >> mark2;
    cout << "Enter the mark of student " << i << " in subject 3: ";
    cin >> mark3;
    cout << endl;

    average = (mark1 + mark2 + mark3) / 3;
    cout << "The average mark of student " << i << " is " << fixed << setprecision(2) << average << endl;
    if (average >= 80) {
      cout << "The grade of student " << i << " is A" << endl;
    } else if (average >= 70) {
      cout << "The grade of student " << i << " is B" << endl;
    } else if (average >= 50) {
      cout << "The grade of student " << i << " is C" << endl;
    } else if (average >= 40) {
      cout << "The grade of student " << i << " is D" << endl;
    } else {
      cout << "The grade of student " << i << " is F" << endl;
    }
    cout << endl;
  }
  return 0;
}