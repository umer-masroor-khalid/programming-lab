// Name: Umer Masroor Khalid
// Roll No: 2026-SE-19
// LAB03_T2.cpp
// Seconds to hours, minutes, seconds
#include <iostream>
using namespace std;

int main() {
	// Take total seconds
	int totalSeconds;
	cout << "Enter total seconds: ";
	cin >> totalSeconds;

	// / gives full part
	// % gives remaining part
	int hours = totalSeconds / 3600; // 1 hour = 3600 sec
	int remaining = totalSeconds % 3600; // seconds left after hours

	int minutes = remaining / 60; // 1 min = 60 sec
	int seconds = remaining % 60; // seconds left after minutes

	// Show final result
	cout << totalSeconds << " seconds\t=\t" << hours << " h\t" << minutes << " min\t" << seconds << " s";

	return 0;
}
