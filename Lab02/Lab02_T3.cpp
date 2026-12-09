/*
Lab     : 02 - T3
Name    : Minahil Arshad
Roll No : 2026-SE-13
Date    : 09-12-2026
Purpose : Bug Hunt
*/
#include<iostream>
using namespace std;

int main() 
{
  const int PASS_MARKS = 50;
  int quiz1 = 18;  // BUG 1: Identifier cannot start with a digit, 1stQuiz-->quiz1
  char grade = 'B';  // BUG 2: In char, B should be in single quote instead of double quote
  double cgpa= 3.45;  // BUG 3: int would cut 3.45 to 3, no error but wrong value, so use double
  int semester = 1;  // BUG 4: Variable semester was not declared, now declared
  // BUG 5: Cannot assign a new value to a const variable, so this line is removed 
  // PASS_MARKS = 40;
  
  cout << "Quiz 1     : "<< quiz1 << endl;
  cout << "Grade      : "<< grade << endl;
  cout << "CGPA       : "<< cgpa << endl;
  cout << "Pass marks : "<< PASS_MARKS << endl;
  cout << "Semester   : "<< semester << endl; 
return 0;
}
