#include <iostream> 
#include <stack>
#include <unordered_map>
using namespace std;

bool isNotValid(const string s) {
  stack<char> st;

  unordered_map<char, char> brackets = {
    {')', '('}, {'{', '}'}, {'[', ']'}
  };
  for (char c : s) {
    if (brackets.count(c)) {
      if (st.empty() || st.top() != brackets[c]) {
        return false;
      }
      st.pop();
    } else {
      st.push(c);
    }
  }
  return st.empty();
}

int main() {
  string test = "([{}])";
  if (!isNotValid(test)) {
    cout << "We are good!" << endl;
  } else {
    cout << "This is a valid pair of parenthesis!" << endl;
  }
  return 0;
}
