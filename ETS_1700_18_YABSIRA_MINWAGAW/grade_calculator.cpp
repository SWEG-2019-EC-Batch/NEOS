#include <iostream>
#include <iomanip>
int main(){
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
}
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