// Name: Umer Masroor Khalid
// Roll No: 2026-SE-19
// LAB03_T3.cpp
// BMI calculator
#include <iostream>
#include <iomanip> // for 2 decimals
#include <cmath>   // for pow and round
using namespace std;

int main() {
	// Take weight and height
	double weightKg, heightCm;

	cout << "Weight (kg): ";
	cin >> weightKg;
	cout << "Height (cm): ";
	cin >> heightCm;

	// cm to meter
	// 100 cm = 1 meter
	double heightM = heightCm / 100;

	// BMI formula
	// BMI = weight / height^2
	double bmi = weightKg / pow(heightM, 2);

	// Show 2 decimals
	cout << fixed << setprecision(2);
	cout << "Height (m)\t: " << heightM << endl;
	cout << "BMI\t\t: " << bmi << endl;
	cout << "BMI rounded\t: " << static_cast<int>(round(bmi)) << endl; // 22.49 becomes 22

	return 0;
}
