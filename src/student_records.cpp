#include "student_records.hpp"
#include <iostream>

using namespace std;

bool isValidStudentId(string id) {

    if (id.length() < 3) {
        return false;
    }
    if (id[0] < 'A' || id[0] > 'Z') {
        return false;
    }
    return true;
}

bool isValidScore(double score) {
    return score >= 0.0 && score <= 100.0; //peer review: added .0 for consitent comparisons in double
}

void printStudent(const Student& student) {
    cout << student.id << " "
         << student.name << " "
         << student.score << " "
         << determineLetterGrade(student.score)
         << endl;
}

void printStudents(const Student students[], int size) {
    if (students == nullptr || size <= 0) {
        cout << "No students to print." << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        printStudent(students[i]);
    }
}

double calculateAverageScore(const Student students[], int size) {

    if (students == nullptr || size <= 0) {  //peer review: swapped students and nullptr position
        return 0;
    }
    double total = 0.0; //peer review: 0 to 0.0 for double notation
    
    for (int i = 0; i < size; i++) {
        total += students[i].score;
    }
    return total / size;
}

double findHighestScore(const Student students[], int size) {
 
    if (students == nullptr || size <= 0) {
        return 0.0; //Jaime: changed the 0 to 0.0 to signal that the function returns a float value
    }

    double highest = students[0].score;

    for (int i = 1; i < size; i++) {
        if (students[i].score > highest) {
            highest = students[i].score;
        }
    }
    return highest;
}

int findStudentById(const Student students[], int size, string targetId) {
 
    if (students == nullptr || size <= 0) {
        return -1;
    }
    for (int i = 0; i < size; i++) {  //peer review: made spacings more consistent
        if (students[i].id == targetId) {
            return i;
        }
    }

    return -1;
}

char determineLetterGrade(double score) {
    
   if (score >= A_MINIMUM) {
    return 'A';
   }
   if (score >= B_MINIMUM) {
    return 'B';
   }
   if (score >= C_MINIMUM) {
    return 'C';
   }
   if (score >= D_MINIMUM) {
    return 'D';
   }
    return 'F';
}
// Jaime: elimianted the "TODO" comments to identify what was already done