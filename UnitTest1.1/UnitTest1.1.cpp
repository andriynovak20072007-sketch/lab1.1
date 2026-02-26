#include "pch.h"
#include "CppUnitTest.h"
#include "../LR1.1/Cursor.h"
#include "../LR1.1/Cursor.cpp"



using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest11
{
	TEST_CLASS(UnitTest11)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Cursor c;
			Assert::AreEqual(c.changeX(20), true);
		}
	};
}
