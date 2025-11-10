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
			
			char player1[] = {"Rock"};
			char player2[] = {"Paper"};
			
			char* result =  checkWinner(player1, player2);

			Assert::AreEqual("Player2", result);
			
		}
	};
}
