// Name: Umer Masroor Khalid
// Roll No: 2026-SE-19
// LAB03_T4.cpp
// Bug hunt: fix 5 bug
#include <iostream>
using namespace std;
int main() {
	// Given values
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;
	double fahrenheit = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;
	// BUG 1:bracket missing
	// Old: quiz1 + quiz2 + quiz3 / 3 
	// Problem: / happens first, so it was 7+8+3 = 18
	// Fix: Add bracket, first add all 3, then divide
	// (7+8+9)/3 = 24/3 = 8
	double average = (quiz1 + quiz2 + quiz3) / 3;
	// BUG 2: 5/9 is int division
	// Old: 5/9 
	// Problem: both int, so answer was 0
	// Fix: Use 5.0/9.0 to get decimal
	// Then 37 comes
	double celsius = 5.0 / 9.0 * (fahrenheit - 32);
	// BUG 3: 45/60 is int division
	// Old: obtained/total
	// Problem: both int, so answer was 0
	// Fix: Multiply by 100.0 first to make it decimal
	// Then 75 comes
	double percentage = obtained * 100.0 / total;

	// BUG 4: =+ was wrong
	// Old: bonus =+ 5;
	// Problem: =+ means bonus = 5
	// Fix: Use += to add 5 to old value
	// 10 + 5 = 15
	bonus += 5;
    // BUG 5: % works only on int
	// Old: 17.5 % 4
    // Problem: 17.5 is double, % gives compile error
	// Fix: Use 17 instead of 17.5 as sir said
	// 17 % 4 = 1
	int leftover = 17 % 4;
    // Print all answers
	// \t = tab for space
	cout << "Average\t\t: " << average << endl; // 8
	cout << "Celsius\t\t: " << celsius << endl; // 37
	cout << "Percentage\t: " << percentage << endl; // 75
	cout << "Bonus\t\t: " << bonus << endl; // 15
	cout << "Leftover\t: " << leftover << endl; // 1
	return 0;
}
