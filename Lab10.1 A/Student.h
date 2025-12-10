#pragma once
#include <vector>
#include <string>
#include <array>

// Перелік спеціальностей 
enum Speciality {
    KomputerScience,
    IT,
    MATH,
    PHYSICS
};

struct Student {
    int serial_number;
    std::string last_name;
    Speciality speciality;
    unsigned int course;

    int physics_grade;
    int math_grade;
    int it_grade;
};

namespace StudentProcessor {

    Student createStudent(std::string last_name, Speciality speciality,
        unsigned int course, int physics_grade, int math_grade, int it_grade);

    void printStudents(const std::vector<Student>& students);

    std::string getBestStudent(const std::vector<Student>& students);

    double calculateHighestAverage(const std::vector<Student>& students);

    double calculateExcellentPercent(const std::vector<Student>& students);

}
