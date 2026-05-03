#include <iostream>
#include <string>
#include <stack>
#include <cctype>

using namespace std;

int calculate(string equasion) {

    stack<int> numbers;
    int result = 0;
    int sign = 1;

    for (int i = 0; i < equasion.length(); i++) {

        char c = equasion[i];

        if (isdigit(c)) {
            long long total = 0;
            while (i < equasion.length() && isdigit(equasion[i]))
            {
                total = total * 10 + (equasion[i] - '0');
                i++;
            }
            result += sign * total;
            i--;
        } else if (c == '+') {
            sign = 1;
        } else if (c == '-') {
            sign = -1;
        } else if (c == '(') {
            numbers.push(result);
            numbers.push(sign);
            result = 0;
            sign = 1;
        } else if (c == ')') {
            int prevSign = numbers.top();
            numbers.pop();
            int prevResult = numbers.top();
            numbers.pop();
            result = prevResult + prevSign * result;
        }
    }

    return result;
}

int main() {

    string input;
    cout << "Enter a string: ";
    cin >> input;
    cout << "Result: " << calculate(input) << endl;

    return 0;
}