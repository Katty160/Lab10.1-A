#include <iostream>
#include <vector>
#include <Windows.h>
#include "Student.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::vector<Student> students;
    int n;

    std::cout << "Введіть кількість студентів: ";
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        std::string name;
        int spec_idx, course, g1, g2, g3;

        std::cout << "\n--- Студент " << i + 1 << " ---\n";
        std::cout << "Прізвище: ";
        std::cin >> name;

        std::cout << "Спеціальність (0-CS, 1-IT, 2-MATH, 3-PHYSICS): ";
        std::cin >> spec_idx;

        std::cout << "Курс: ";
        std::cin >> course;

        std::cout << "Оцінка з фізики: ";
        std::cin >> g1;

        std::cout << "Оцінка з математики: ";
        std::cin >> g2;

        std::cout << "Оцінка з ІТ: ";
        std::cin >> g3;

        students.push_back(StudentProcessor::createStudent(
            name, (Speciality)spec_idx, course, g1, g2, g3
        ));
    }

    StudentProcessor::printStudents(students);

    // ✔ Варіант 19
    std::cout << "\nСтудент з найбільшим середнім балом: "
        << StudentProcessor::getBestStudent(students) << std::endl;

    std::cout << "Найвищий середній бал: "
        << StudentProcessor::calculateHighestAverage(students) << std::endl;

    std::cout << "Відсоток студентів-відмінників: "
        << StudentProcessor::calculateExcellentPercent(students)
        << "%\n";

    return 0;
}
