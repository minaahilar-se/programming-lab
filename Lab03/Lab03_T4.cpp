/*
* Lab     : 03    -    T4
* Name    : Minahil Arshad
* Roll No : 2026-SE-13
* Date    : 11-12-2026
* Purpose : Bug hunt
*/
#include <iostream>
using namespace std;

int main () 
{
   int quiz1 = 7, quiz2 = 8, quiz3 = 9;
   double fahrenheit = 98.6;
   int obtained = 45, total = 60;
   int bonus = 10;
   
   double average = (quiz1 + quiz2 + quiz3) / 3.0;  // BUG 1: Missing brackets and integer division. (7+8+9)/3 was doing 7+8+9
   double celsius = 5.0 / 9.0 * (fahrenheit - 32);  // BUG 2: 5/9 = 0 in integer division. Must use 5.0/9.0 
   double percentage =(double)obtained / total * 100;  // BUG 3: obtained/total = 0 in integer division. Must cast to double
   bonus += 5; // BUG 4: bonus was 10, should become 15. += adds correctly
   int leftover = 17 % 4;  // BUG 5: Compile error - % cannot be used on double 17.5. Use int 17
   
   cout << "Average    : " << average << endl;
   cout << "Celsius    : " << celsius << endl;
   cout << "Percentage : " << percentage << endl;
   cout << "Bonus      : " << bonus << endl;
   cout << "Leftover   : " << leftover << endl;
   return 0;	
}
   


