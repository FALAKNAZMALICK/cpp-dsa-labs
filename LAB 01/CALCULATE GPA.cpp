#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[5] = {"Ali", "Hiba", "Asma", "Zain", "Faisal"};
    string subjects[5] = {
        "Data Structure",
        "Programming for AI",
        "Digital Logic Design",
        "Probability & Statistics",
        "Finance & Accounting"
    };

    double marks[5][5] = {
        {3.66, 3.33, 4.0, 3.0, 2.66},
        {3.33, 3.0, 3.66, 3.0, -1},
        {4.0, 3.66, 2.66, -1, -1},
        {2.66, 2.33, 4.0, -1, -1},
        {3.33, 3.66, 4.0, 3.0, 3.33}
    };

    const int creditHour = 3;

    cout << "\n GPA Results\n";
    for (int i = 0; i < 5; i++) {
        double totalGradePoints = 0;
        int totalCredits = 0;

        for (int j = 0; j < 5; j++) {
            double gradePoint = marks[i][j];

            if (gradePoint == -1) continue; 

            totalGradePoints += gradePoint * creditHour;
            totalCredits += creditHour;
        }

        double gpa = (totalCredits > 0) ? (totalGradePoints / totalCredits) : 0;

        gpa = (int)(gpa * 100 + 0.5) / 100.0;

        cout << names[i] << " GPA = " << gpa << endl;
    }

    return 0;
}
