#include <iostream>
#include <iomanip>
#include "Student.h"

const std::vector<std::string> specialityNames = {
    "Computer Science",
    "IT",
    "Mathematics",
    "Physics"
};

namespace StudentProcessor {

    int serial_number_counter = 1;

    Student createStudent(std::string last_name, Speciality speciality,
        unsigned int course, int physics_grade, int math_grade, int it_grade)
    {
        Student s;
        s.serial_number = serial_number_counter++;
        s.last_name = last_name;
        s.speciality = speciality;
        s.course = course;
        s.physics_grade = physics_grade;
        s.math_grade = math_grade;
        s.it_grade = it_grade;
        return s;
    }


    void printStudents(const std::vector<Student>& students) {

        std::cout << "\n=========================================================================\n";
        std::cout << "| " << std::setw(3) << "№"
            << " | " << std::setw(12) << "Прізвище"
            << " | " << std::setw(20) << "Спеціальність"
            << " | " << std::setw(4) << "Курс"
            << " | " << std::setw(4) << "Фіз."
            << " | " << std::setw(4) << "Мат."
            << " | " << std::setw(4) << "ІТ"
            << " |\n";

        std::cout << "=========================================================================\n";

        for (const auto& s : students) {
            std::cout << "| " << std::setw(3) << s.serial_number
                << " | " << std::setw(12) << s.last_name
                << " | " << std::setw(20) << specialityNames[(int)s.speciality]
                << " | " << std::setw(4) << s.course
                << " | " << std::setw(4) << s.physics_grade
                << " | " << std::setw(4) << s.math_grade
                << " | " << std::setw(4) << s.it_grade
                << " |\n";
        }

        std::cout << "=========================================================================\n";
    }


    // ✔ Задача 1: студент з найбільшим середнім балом
    double calculateHighestAverage(const std::vector<Student>& students) {
        if (students.empty()) return 0.0;

        double max_avg = -1;

        for (const auto& s : students) {
            double avg = (s.physics_grade + s.math_grade + s.it_grade) / 3.0;
            if (avg > max_avg) max_avg = avg;
        }

        return max_avg;
    }

    std::string getBestStudent(const std::vector<Student>& students) {
        if (students.empty()) return "";

        double max_avg = -1;
        std::string best;

        for (const auto& s : students) {
            double avg = (s.physics_grade + s.math_grade + s.it_grade) / 3.0;
            if (avg > max_avg) {
                max_avg = avg;
                best = s.last_name;
            }
        }

        return best;
    }


    // ✔ Задача 2: відсоток студентів-відмінників
    double calculateExcellentPercent(const std::vector<Student>& students) {
        if (students.empty()) return 0.0;

        int excellent = 0;

        for (const auto& s : students) {
            if (s.physics_grade == 5 &&
                s.math_grade == 5 &&
                s.it_grade == 5)
            {
                excellent++;
            }
        }

        return (excellent * 100.0) / students.size();
    }

}
