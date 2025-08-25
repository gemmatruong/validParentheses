#include <iostream>
#include <string>
#include <stack>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        // create a stack to store opening parentheses once they are found in string s
        stack<char> brackets;

        for (int i = 0; i < s.length(); ++i) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
                brackets.push(s[i]);

            else {
                if (brackets.empty())
                    return false;

                // whenever reach a closing parenthesis, check the last opening parenthesis was push to stack;
                // if they are matched, remove the opening parenthesis from the stack 
                else if (brackets.top() == '(' && s[i] == ')'
                    || brackets.top() == '{' && s[i] == '}'
                    || brackets.top() == '[' && s[i] == ']')
                    brackets.pop();
                else
                    return false;
            }
        }
        // If all parentheses are matched, it means the stack is empty, then return true.
        if (brackets.empty())
            return true;
        return false;
    }
};

int main() {
    Solution sln;

    string case1 = "()";
    string case2 = "()[]{}";
    string case3 = "(]";
    string case4 = "([])";
    string case5 = "([)]";

    cout << "Case 1: ()     is " << boolalpha << sln.isValid(case1) << endl;
    cout << "Case 2: ()[]{} is " << boolalpha << sln.isValid(case2) << endl;
    cout << "Case 3: (]     is " << boolalpha << sln.isValid(case3) << endl;
    cout << "Case 4: ([])   is " << boolalpha << sln.isValid(case4) << endl;
    cout << "Case 5: ([)]   is " << boolalpha << sln.isValid(case5) << endl;

}