#include "student.h"

Student::Student(string firstName, string lastName, int* grades, int numSubjects) {
    this->firstName = firstName;
    this->lastName = lastName;
    this->numSubjects = numSubjects;

    this->grades = new int[numSubjects];
    for (int i = 0; i < numSubjects; i++) {
        this->grades[i] = grades[i];
    }
}

Student::~Student() {
    delete[] this->grades;
}

bool Student::hasScholarship() {
    int sum = 0;

    for (int i = 0; i < this->numSubjects; i++) {
        if (this->grades[i] > 2) {
            return false;
        }
        sum += this->grades[i];
    }

    float average = (float)sum / this->numSubjects;

    return average < 1.7f;
}

string Student::getFullName() {
    return this->firstName + " " + this->lastName;
}