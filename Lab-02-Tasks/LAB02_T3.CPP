// ========================================
// Name: Umer Masroor Khalid
// Roll No: 25-SE-19
// Lab 02 - Task T3 - Bug Hunt
// ========================================

#include <iostream>
using namespace std;
int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18;
    char grade = 'B';
    double cgpa = 3.45; // BUG 3: int to double
    int semester = 1; // BUG 4: declared semester
                      // BUG 5: set value to 1

    // PASS_MARKS = 40; // BUG 1: cannot change const

    cout << "Quiz 1    : " << quiz1 << endl; // BUG 2: fixed name to quiz1
    cout << "Grade     : " << grade << endl;
    cout << "CGPA      : " << cgpa << endl;
    cout << "Pass marks: " << PASS_MARKS << endl;
    cout << "Semester  : " << semester << endl;
    return 0;
}
