#include<stdio.h>
#include<string.h>

#include "RPS.h"




int main() {


	return 0;
}




char* checkWinner(char* player1, char* player2) {


	char* result = "";
	
	
	if (strcmp(player1, "Rock") == 0) {


		if (strcmp(player2, "Paper") == 0) {
			result = "Player2";
		}


		else if (strcmp(player2, "Scissors") == 0) {
			result = "Player1";
		}


		else if (strcmp(player2, "Rock") == 0) {
			result = "Draw";
		}


		else
		{
			result = "Invalid";
		}
	}

	else if (strcmp(player1, "Scissors") == 0) {


		if (strcmp(player2, "Rock") == 0) {
			result = "Player2";
		}


		else if (strcmp(player2, "Paper") == 0) {
			result = "Player1";
		}
		

		else if (strcmp(player2, "Scissors") == 0) {
			result = "Draw";
		}


		else
		{
			result = "Invalid";
		}
	}

	else if (strcmp(player1, "Paper") == 0) {


		if (strcmp(player2, "Scissors") == 0) {
			result = "Player2";
		}


		else if (strcmp(player2, "Rock") == 0) {
			result = "Player1";
		}


		else if (strcmp(player2, "Paper") == 0) {
			result = "Draw";
		}

		else
		{
			result = "Invalid";
		}
	}

	else
	{
		result = "Invalid";
	}

	return result;
}