/*
 * The history teacher needs help grading a True/False test. Students' IDs and
 * test answers are stored in a file. The first entry in the file contains the
 * correct answers in the form: TFFTFFTTTTFFTFTFTFTT Each subsequent entry
 * contains a student ID, a blank, and the student's responses. For example:
 *   ABC54301 TFTFTFTT TFTFTFFTTFT
 * indicates the student ID is ABC54301, the answer to question 1 is True,
 * question 2 is False, and so on. In this example the student did not answer
 * question 9. The exam has 20 questions and the class has more than 150
 * students.
 *
 * Scoring: each correct answer is awarded 2 points, each wrong answer results
 * in a 1 point deduction, and unanswered questions receive 0 points.
 *
 * The program should process the test data and output, for each student: the
 * student ID, the student's answers, the test score, and the test grade. Use
 * the following grade scale: 90.00%–100.00% : A 80.00%–89.99%  : B
 *   70.00%–79.99%  : C
 *   60.00%–69.99%  : D
 *    0.00%–59.99%  : F
 */

#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

string getKey(ifstream &);

const int STUDENT_CT = 150;
const int QUESTION_CT = 20;

int main() {
    string temp;
    struct Student {
        string id;
        string response;
        float score;
        float points;
    };

    // Open file
    ifstream file;
    file.open("extra/tests.txt");

    // Get answer key
    string key = getKey(file);

    // Initialize array of Student structs
    Student tests[STUDENT_CT] = {};
    for (int i = 0; i < STUDENT_CT; i++) {
        getline(file, temp);
        tests[i].id = temp.substr(0, temp.find(' '));
        tests[i].response = temp.substr(temp.find(' ') + 1);
    }

    // Calculate scores and grades
    for (int i = 0; i < STUDENT_CT; i++) {
        for (int j = 0; j < QUESTION_CT; j++) {
            if (tests[i].response[j] == ' ') {
                continue;
            } else if (key[j] == tests[i].response[j]) {
                tests[i].points += 2;
            } else {
                tests[i].points -= 1;
            }
        }
        tests[i].score = (tests[i].points / (QUESTION_CT * 2.0)) * 100.0;
    }

    // Output all students' ID, score and grade
    for (int i = 0; i < STUDENT_CT; i++) {
        cout << "Student ID: " << tests[i].id << endl;
        cout << "   Answers: " << tests[i].response << endl;
        cout << fixed << setprecision(2) << "   Score: " << tests[i].score
             << "%" << endl;
        cout << "   Grade: ";
        if (tests[i].score >= 90.0) {
            cout << "A";
        } else if (tests[i].score >= 80.0) {
            cout << "B";
        } else if (tests[i].score >= 70.0) {
            cout << "C";
        } else if (tests[i].score >= 60.0) {
            cout << "D";
        } else {
            cout << "F";
        }
        cout << endl;
    }

    return 0;
}

string getKey(ifstream &file) {
    string key;
    getline(file, key);
    return key;
}
