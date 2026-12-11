/*
* Lab     : 03    -    T3
* Name    : Minahil Arshad
* Roll No : 2026-SE-13
* Date    : 11-12-2026
* Purpose : Print Body Mass Index (BMI) calculator
*/
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main () {
    double weightKg, heightCm;
	
	cout << "Weight (kg): ";
	cin  >> weightKg;
	cout << "Height (cm): ";
	cin  >> heightCm; 	
		 
	double heightM = heightCm / 100;
	double bmi = weightKg / pow(heightM, 2)	;
	int bmiRounded = static_cast<int>(round(bmi));
	
	cout << fixed << setprecision(2);
	cout << "Height (m) : " << heightM << endl;
	cout << "BMI        : " << bmi << endl;
	cout << "BMI rounded: " << bmiRounded << endl;
	
	return 0;
}
