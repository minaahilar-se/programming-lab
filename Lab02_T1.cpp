/*
Lab     : 02 - T1
Name    : Minahil Arshad
Roll No : 2026-SE-13
Date    : 09-12-2026
Purpose : Print a Student Record Card
*/
#include<iostream>
#include<string>
using namespace std;

int main() 
{
  string fullName;
  string rollNo;
  int age;
  double cgpa;
  char section;
  
  cout << "Full name  : " ;
  getline(cin,fullName);
  cout << "Roll no    : " ;
  cin >> rollNo ;
  cout << "Age        : ";
  cin >> age ;
  cout << "Cgpa       : " ;
  cin >> cgpa ;
  cout << "Section    : " ;
  cin >> section ;
  
  cout << endl;
  cout << "========== STUDENT RECORD ==========" << endl;
  cout << "Name            : " << fullName << endl;
  cout << "Roll no         : " << rollNo << endl;
  cout << "Age             : " << age << endl;
  cout << "Cgpa            : " << cgpa << endl;
  cout << "Section         : " << section << endl;
  cout << "====================================" << endl;
  return 0;
}
