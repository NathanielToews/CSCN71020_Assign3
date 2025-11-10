#include "pch.h"
#include "CppUnitTest.h"

extern "C" char* checkWinner(char*, char*);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RPSTest
{
	TEST_CLASS(Player2Wins)
	{
	public:
		
		TEST_METHOD(Player2Wins1)
		{
			
			char player1[] = {"Rock"};
			char player2[] = {"Paper"};
			
			char* result =  checkWinner(player1, player2);

			Assert::AreEqual("Player2", result);
			
		}

		TEST_METHOD(Player2Wins2)
		{

			char player1[] = { "Scissors" };
			char player2[] = { "Rock" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Player2", result);

		}

		TEST_METHOD(Player2Wins3)
		{

			char player1[] = { "Paper" };
			char player2[] = { "Scissors" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Player2", result);

		}

	};


	TEST_CLASS(Player1Wins)
	{
	public:

		TEST_METHOD(Player1Wins1)
		{

			char player1[] = { "Rock" };
			char player2[] = { "Scissors" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Player1", result);

		}

		TEST_METHOD(Player1Wins2)
		{

			char player1[] = { "Scissors" };
			char player2[] = { "Paper" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Player1", result);

		}

		TEST_METHOD(Player1Wins3)
		{

			char player1[] = { "Paper" };
			char player2[] = { "Rock" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Player1", result);

		}

	};


	TEST_CLASS(Draw)
	{
	public:

		TEST_METHOD(Draw1)
		{

			char player1[] = { "Rock" };
			char player2[] = { "Rock" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Draw", result);

		}

		TEST_METHOD(Draw2)
		{

			char player1[] = { "Scissors" };
			char player2[] = { "Scissors" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Draw", result);

		}

		TEST_METHOD(Draw3)
		{

			char player1[] = { "Paper" };
			char player2[] = { "Paper" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Draw", result);

		}



	};


	TEST_CLASS(Invalid)
	{
	public:

		TEST_METHOD(InvalidInput1)
		{

			char player1[] = { "hello" };
			char player2[] = { "Rock" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Invalid", result);

		}

		TEST_METHOD(InvalidInput2)
		{

			char player1[] = { "Rock" };
			char player2[] = { "hello" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Invalid", result);

		}

		TEST_METHOD(InvalidInput3)
		{

			char player1[] = { "Scissors" };
			char player2[] = { "hello" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Invalid", result);

		}


		TEST_METHOD(InvalidInput4)
		{

			char player1[] = { "Paper" };
			char player2[] = { "hello" };

			char* result = checkWinner(player1, player2);

			Assert::AreEqual("Invalid", result);

		}




	};
}
