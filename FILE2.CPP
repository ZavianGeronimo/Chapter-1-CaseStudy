
#include <iostream>
using namespace std;

int main() {
    int testScores[] = {0, 59, 60, 69, 70, 79, 80, 89, 90, 100};
    char expectedGrades[] = {'F','F','D','D','C','C','B','B','A','A'};

    for (int i = 0; i < 10; i++) {
        int score = testScores[i];
        char grade;

        if (score >= 90)
            grade = 'A';
        else if (score >= 80)
            grade = 'B';
        else if (score >= 70)
            grade = 'C';
        else if (score >= 60)
            grade = 'D';
        else
            grade = 'F';

        cout << "Score: " << score
             << " Expected: " << expectedGrades[i]
             << " Actual: " << grade << endl;
    }

    return 0;
}
