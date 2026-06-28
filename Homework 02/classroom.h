#pragma once
#include "student.h"

class Classroom {

    public:
        Classroom(unsigned int capacity);
        ~Classroom();

        void addStudent(string firstName, string lastName, int* grades, int numSubjects);
        void printStudentsWithScholarship();

    private:
        unsigned int capacity;
        unsigned int count;
        Student** students;

};