#include "bracketChecker.h"
#include <vector>

bool BracketChecker::isOpen(char c) {
    return c == '(' || c == '[' || c == '{';
}

bool BracketChecker::isClose(char c) {
    return c == ')' || c == ']' || c == '}';
}

bool BracketChecker::isPair(char open, char close) {
    return (open == '(' && close == ')') ||
        (open == '[' && close == ']') ||
        (open == '{' && close == '}');
}

std::string BracketChecker::checkBrackets(const std::string& text) {
    struct BracketInfo {
        char symbol;
        int index;
    };

    std::vector<BracketInfo> stack;
    std::string output;

    for (int i = 0; i < text.length(); i++) {
        char current = text[i];
        output += current;

        if (current == ';') {
            break;
        }

        if (isOpen(current)) {
            stack.push_back({ current, i });
        }
        else if (isClose(current)) {
            if (stack.empty()) {
                return output + " <- ERROR: closing bracket without opening";
            }

            BracketInfo last = stack.back();
            if (!isPair(last.symbol, current)) {
                return output + " <- ERROR: bracket mismatch";
            }

            stack.pop_back();
        }
    }

    if (!stack.empty()) {
        return output + " <- ERROR: unclosed bracket '" + std::string(1, stack.back().symbol) + "'";
    }

    return output + " <- CORRECT";
}
