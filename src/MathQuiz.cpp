#include "MathQuiz.h"
#include <iostream>

using namespace std;
// Method to greet the user
void MathQuiz::greetUser(const string& userName) {
  string welcomeMessage = "Hello, " + userName + "! Welcome to the math quiz.";
  cout << welcomeMessage << "\n";
}

// Method to choose the operator based on the random choice integer generated
string MathQuiz::chooseOperator(int opNum) {
  if (opNum == 1) {
    return " - ";
  } else if (opNum == 2) {
    return " - ";
  } else if (opNum == 3) {
    return " * ";
  } else {
    return " / ";
  }
}

// Method to perform the required operation and calculate the correct answer
int MathQuiz::calculateAnswer(int n1, int n2, const string& op) {
  if (op == "-") {
    return n1 - n2;
  } else if (op == "+") {
    return n1 + n2;
  } else if (op == "*") {
    return n1 * n2;
  } else if (op == "/") {
    return static_cast<int>(n1 / n2);
  } else {
    return -1;
  }
}

// Method to print the question in the correct format
void MathQuiz::printQuestion(int num1, int num2, const string& op) {
  string question = "What is " + to_string(num1) + op + to_string(num2) + "?";
  cout << question << "\n";
}

// Method to bid farewell to the user and give them the result
void MathQuiz::printResult(const string& userName, int score) {
  string farewellMessage =
      "Thanks for taking the quiz. " + userName + ". Your score is " + to_string(score) + " out of 5.";
  cout << farewellMessage << "\n";
}