#pragma once
#include <string>

using namespace std;

class Student {

    public:
        Student(string firstName, string lastName, int* grades, int numSubjects);
        ~Student();
        
        bool hasScholarship();
        string getFullName();

    private:
        string firstName;
        string lastName;
        int* grades;
        int numSubjects;

};