/*
Lab     : 02 - T2
Name    : Minahil Arshad
Roll No : 2026-SE-13
Date    : 09-12-2026
Purpose : Print Memory of each Data Type
*/
#include<iostream>
using namespace std;

int main() 
{
cout <<"Data type\tBytes\tExample" << endl;
cout <<"---------\t-----\t-------" << endl;
cout <<"char\t\t"      <<sizeof(char)       <<"\t'A'\n" ;
cout <<"bool\t\t"      <<sizeof(bool)       <<"\ttrue\n";
cout <<"int\t\t"       <<sizeof(int)        <<"\t19\n"  ;
cout <<"float\t\t"     <<sizeof(float)      <<"\t3.5f\n";
cout <<"double\t\t"    <<sizeof(double)     <<"\t3.14159\n";
cout <<"long long\t"   <<sizeof(long long)  <<"\t9000000000\n";
return 0;
}
