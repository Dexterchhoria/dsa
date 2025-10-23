#include <iostream>
#include <stack>
#include <string>
using namespace std;

// 1. Balanced Parentheses
bool isBalanced(string expr) {
    stack<char> s;
    for(char ch : expr) {
        if(ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        }
        else if(ch == ')' || ch == '}' || ch == ']') {
            if(s.empty()) return false;
            char top = s.top();
            s.pop();
            if((ch == ')' && top != '(') ||
               (ch == '}' && top != '{') ||
               (ch == ']' && top != '[')) {
                return false;
            }
        }
    }
    return s.empty();
}

// 2. Infix to Postfix
int precedence(char op) {
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    return 0;
}

string infixToPostfix(string infix) {
    stack<char> s;
    string postfix = "";
    
    for(char ch : infix) {
        if(isalnum(ch)) {
            postfix += ch;
        }
        else if(ch == '(') {
            s.push(ch);
        }
        else if(ch == ')') {
            while(!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            s.pop();
        }
        else {
            while(!s.empty() && precedence(s.top()) >= precedence(ch)) {
                postfix += s.top();
                s.pop();
            }
            s.push(ch);
        }
    }
    
    while(!s.empty()) {
        postfix += s.top();
        s.pop();
    }
    
    return postfix;
}

int main() {
    cout << "=== Advanced Stack Concepts ===" << endl << endl;
    
    string expr = "{[()]}";
    cout << "Expression: " << expr << endl;
    cout << "Balanced: " << (isBalanced(expr) ? "Yes" : "No") << endl << endl;
    
    string infix = "a+b*(c^d-e)";
    cout << "Infix: " << infix << endl;
    cout << "Postfix: " << infixToPostfix(infix) << endl;
    
    return 0;
}
