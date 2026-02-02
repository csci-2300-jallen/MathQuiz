#pragma once
#include <string>

class MathQuiz {
public:
  // Method to greet the user
  static void greetUser(const std::string& userName);

  // Method to choose the operator based on the random choice integer generated
  static std::string chooseOperator(int opNum);

  // Method to perform the required operation and calculate the correct answer
  static int calculateAnswer(int n1, int n2, const std::string& op);

  // Method to print the question in the correct format
  static void printQuestion(int num1, int num2, const std::string& op);

  // Method to bid farewell to the user and give them the result
  static void printResult(const std::string& userName, int score);
};
