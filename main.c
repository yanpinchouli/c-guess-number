#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[]) {
  srand(time(NULL));
  int answer = rand() % 100 + 1;
  int totalGuess = 0;
  int playerInput;
  char buffer[50];
  bool isGameFinished = false;

  printf("Welcome to Number Guessing Game.\n");

  while (!isGameFinished) {
    printf("Enter your guess (1~100): ");
    fgets(buffer, 50, stdin);

    if (sscanf(buffer, "%d", &playerInput) != 1) {
      printf("Please enter a number between 1 and 100.\n");
      continue;
    }

    if (playerInput < 1 || playerInput > 100) {
      printf("Please enter a number between 1 and 100.\n");
      continue;
    }

    totalGuess++;
    if (playerInput > answer) {
      printf("Too Big\n");
    } else if (playerInput < answer) {
      printf("Too Small\n");
    } else {
      printf("Bingo!\n");
      isGameFinished = true;
    }
  }

  printf("\n===== Game over =====\n");
  printf("Your Total Guess is: %d\n", totalGuess);

  return 0;
}
