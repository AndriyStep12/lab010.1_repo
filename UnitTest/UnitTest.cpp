#include "pch.h"
#include "CppUnitTest.h"
#include "../lab10_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest10_1)
	{
	public:

		TEST_METHOD(TestGetExcellentPercent_CalculatesCorrectly)
		{
			int N = 4;
			Student* students = new Student[N];

			students[0].surname = "Ivanov";
			students[0].specialty = KN;
			students[0].physics = 5;
			students[0].math = 5;
			students[0].programming = 5;

			students[1].surname = "Petrov";
			students[1].specialty = INF;
			students[1].physics = 5;
			students[1].math = 4;
			students[1].num_methods = 5;

			students[2].surname = "Sidorov";
			students[2].specialty = MATH_ECON;
			students[2].physics = 5;
			students[2].math = 5;
			students[2].pedagogy = 5;

			students[3].surname = "Bond";
			students[3].specialty = PHYS_INF;
			students[3].physics = 5;
			students[3].math = 5;
			students[3].pedagogy = 4;

			double expectedPercent = 50.0;

			double actualPercent = GetExcellentPercent(students, N);

			Assert::AreEqual(expectedPercent, actualPercent, 0.01, L"Percentage calculation is wrong");

			delete[] students;
		}
	};
}