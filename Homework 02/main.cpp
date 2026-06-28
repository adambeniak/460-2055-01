#include "classroom.h"
#include <iostream>

int main() {
    Classroom* Class = new Classroom(4);

    int grades1[] = {1, 1, 2, 1, 2}; 
    Class->addStudent("Jan", "Novak", grades1, 5);

    int grades2[] = {1, 2, 3, 1, 1}; 
    Class->addStudent("Petr", "Svoboda", grades2, 5);

    int grades3[] = {2, 2, 2, 2, 2}; 
    Class->addStudent("Karel", "Gott", grades3, 5);

    int grades4[] = {1, 1, 1, 1, 1}; 
    Class->addStudent("Ewa", "Farna", grades4, 5);

    Class->printStudentsWithScholarship();

    delete Class;
    return 0;
}