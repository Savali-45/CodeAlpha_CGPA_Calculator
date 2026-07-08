/*
Project Name : CGPA Calculator
Language     : C++
Description  : Calculates Semester GPA and Overall CGPA using Grades and Credit Hours.
*/

#include <iostream>
#include <iomanip>
using namespace std;

// Convert Grade(Letter) into Grade Point
int getGradePoint(string grade)
{
    if (grade == "AA") return 10;
    if (grade == "AB") return 9;
    if (grade == "BB") return 8;
    if (grade == "BC") return 7;
    if (grade == "CC") return 6;
    if (grade == "CD") return 5;
    if (grade == "DD") return 4;
    if (grade == "FF") return 0;

    return -1; // Invalid Grade
}

// Function to calculate GPA/CGPA
float calculateGPA(float totalGradePoints, float totalCredits)
{
    return totalGradePoints / totalCredits;
}

int main()
{
    int semesters;

    float overallCredits = 0;
    float overallGradePoints = 0;

    cout << "CGPA CALCULATOR\n";
    cout << "Enter Number of Semesters:";
    cin >> semesters;

    for (int s = 1; s <= semesters; s++)
    {
        int courses;

        string grades[20];
        float credits[20];

        float totalCredits = 0;
        float totalGradePoints = 0;

        cout << "\nSemester " << s << endl;
        cout << "Enter Number of Courses: ";
        cin >> courses;

        for (int i = 0; i < courses; i++)
        {
            int gradePoint;

            cout << "\nCourse " << i + 1 << endl;

            // Input Validation
            while (true)
            {
                cout << "Enter Grade (AA/AB/BB/BC/CC/CD/DD/FF): ";
                cin >> grades[i];

                gradePoint = getGradePoint(grades[i]);

                if (gradePoint != -1)
                    break;

                cout << "Invalid Grade! Please enter again.\n";
            }

            cout << "Enter Credit Hours: ";
            cin >> credits[i];

            totalCredits += credits[i];
            totalGradePoints += gradePoint * credits[i];
        }

        float semesterGPA = calculateGPA(totalGradePoints, totalCredits);

        cout << fixed << setprecision(2);

        cout << "\nCourse Details\n";
        for (int i = 0; i < courses; i++)
        {
            cout << "Course " << i + 1
                 << "Grade: " << grades[i]
                 << "Credit Hours: " << credits[i] << endl;
        }

        cout << "\nTotal Credits    : " << totalCredits << endl;
        cout << "Total Grade Points : " << totalGradePoints << endl;
        cout << "Semester GPA       : " << semesterGPA << endl;

        overallCredits += totalCredits;
        overallGradePoints += totalGradePoints;
    }

    float overallCGPA = calculateGPA(overallGradePoints, overallCredits);

    cout << "\n=====================================\n";
    cout << "Overall Total Credits      : " << overallCredits << endl;
    cout << "Overall Total Grade Points : " << overallGradePoints << endl;
    cout << "Final CGPA                : " << overallCGPA << endl;
    cout << "=====================================\n";

    return 0;
}

