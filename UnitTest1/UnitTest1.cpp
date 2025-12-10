#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab10.1 A/Student.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestHighestAverage)
        {
            std::vector<Student> students;

            students.push_back(StudentProcessor::createStudent("Ivanov", IT, 1, 5, 4, 5));  // avg = 4.67
            students.push_back(StudentProcessor::createStudent("Petrenko", MATH, 2, 3, 4, 3)); // avg = 3.33
            students.push_back(StudentProcessor::createStudent("Sydorenko", KomputerScience, 3, 5, 5, 5)); // avg = 5.0

            double maxAvg = StudentProcessor::calculateHighestAverage(students);

            Assert::AreEqual(5.0, maxAvg, 0.001);
        }

        TEST_METHOD(TestBestStudent)
        {
            std::vector<Student> students;

            students.push_back(StudentProcessor::createStudent("Ivanov", IT, 1, 5, 4, 5));
            students.push_back(StudentProcessor::createStudent("Petrenko", MATH, 2, 3, 4, 3));
            students.push_back(StudentProcessor::createStudent("Sydorenko", KomputerScience, 3, 5, 5, 5));

            std::string best = StudentProcessor::getBestStudent(students);

            Assert::AreEqual(std::string("Sydorenko"), best);
        }

        TEST_METHOD(TestExcellentPercent)
        {
            std::vector<Student> students;

            students.push_back(StudentProcessor::createStudent("Ivanov", IT, 1, 5, 5, 5));  // відмінник
            students.push_back(StudentProcessor::createStudent("Petrenko", MATH, 2, 4, 5, 5)); // не відмінник
            students.push_back(StudentProcessor::createStudent("Koval", PHYSICS, 1, 5, 5, 5)); // відмінник

            double percent = StudentProcessor::calculateExcellentPercent(students);

            Assert::AreEqual(66.666, percent, 0.5);  // допускаємо похибку
        }
	};
}
