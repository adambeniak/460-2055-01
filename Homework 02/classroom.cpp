#include "classroom.h"
#include <iostream>

using namespace std;

Classroom::Classroom(unsigned int capacity) {
    this->capacity = capacity;
    this->count = 0;
    this->students = new Student*[capacity];
}

Classroom::~Classroom() {
    for (unsigned int i = 0; i < this->count; i++) {
        delete this->students[i];
    }
    delete[] this->students;
}

void Classroom::addStudent(string firstName, string lastName, int* grades, int numSubjects) {

    if (this->count < this->capacity) {
        this->students[this->count++] = new Student(firstName, lastName, grades, numSubjects);
    }
}

void Classroom::printStudentsWithScholarship() {
    cout << "Studenti s narokem na stipendium:" << endl;
    for (unsigned int i = 0; i < this->count; i++) {
        if (this->students[i]->hasScholarship()) {
            cout << this->students[i]->getFullName() << endl;
        }
    }
}