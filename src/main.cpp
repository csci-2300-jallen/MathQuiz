#include "MathQuiz.h"
#include <iostream>
#include <random>
#include <string>

using namespace std; 

int main() {
    
  // Random number setup
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<int> dist10(1, 10);
  uniform_int_distribution<int> distOp(1, 4);

  int num1 = 0;
  int num2 = 0;
  int opNum = 0;
  string op = "";
  int userAnswer = 0;
  int correctAnswer = 0;
  int score = 0;
  int totalQuestions = 0;

  // Take input from user and save it in a variable
  cout << "Please enter your name: ";
  string userName;
  getline(cin, userName);

  // Make a customized greeting for the user and print it
  MathQuiz::greetUser(userName);

  while (totalQuestions < 5) {
    num1 = dist10(gen);
    num2 = dist10(gen);
    opNum = distOp(gen);

    op = MathQuiz::chooseOperator(opNum);
    MathQuiz::printQuestion(num1, num2, op);

    cout << "Ans: ";
    cin >> userAnswer;

    correctAnswer = MathQuiz::calculateAnswer(num1, num2, op);

    // Increase the score if the answer is correct.
    if (userAnswer == correctAnswer) {
      cout << "Correct answer.\n";
    } else {
      cout << "Oops, that's not right. The correct answer is: " << correctAnswer << "\n";
    }

    totalQuestions = totalQuestions + 1;
  }

  // Call the printResult method here.
  MathQuiz::printResult(userName, score);

  return 0;
}
