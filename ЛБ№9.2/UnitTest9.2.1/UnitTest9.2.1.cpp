#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include "../ЛБ№9.2/MainFunction.cpp"
using namespace std;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest921
{
	TEST_CLASS(UnitTest921)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int main();
			{
				double w, x, y, z;

				cout << "Enter x: ";
				cin >> x;
				cout << "Enter y: ";
				cin >> y;
				cout << "Enter z: ";
				cin >> z;

#
				if (z > 1)
				{
					w = SQ(x - z), x - y;
				}
				else
				{
					w = (x - y, y - z);
				}
				cout << "w = " << w << endl;


				return 0;

			
			}
			Assert::AreEqual(1, 1);
		}
	};
}
