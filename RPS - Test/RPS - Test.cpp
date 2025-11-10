#include "pch.h"
#include "CppUnitTest.h"

extern "C" char* checkWinner(char*, char*);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RPSTest
{
	TEST_CLASS(RPSTest)
	{
	public:
		
		TEST_METHOD(RockVsPaper)
		{
			
			char arr1[] = {"Rock"};
			char arr2[] = {"Paper"};
			
			char* result =  checkWinner(arr1, arr2);

			Assert::AreEqual("Player2", result);
			
		}
	};
}
