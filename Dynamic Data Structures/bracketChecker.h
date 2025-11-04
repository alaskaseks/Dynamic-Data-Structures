#include <iostream>
#pragma once
using namespace std;
#include <string>

class BracketChecker {
public:
    static string checkBrackets(const string& text);

private:
    static bool isOpen(char c);
    static bool isClose(char c);
    static bool isPair(char open, char close);
};
