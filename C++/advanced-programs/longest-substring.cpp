#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int len_longest_substring(vector<char> s) {
  unordered_set<char> char_set;
  int left = 0, right;
  int max_len = 0;

  for (right = 0; right < s.length(); right++) {
    while (char_set.count(s[right])) {
      char_set.erase(s[left]);
      left++;
    }
    char_set.insert(s[right]);

    max_len = right - left + 1;
  }
  return max_len;
}

int main() {

  ifstream infile("special-message.txt");

  if (!infile.open()) {
    cerr << "Sorry! Could not open the file!\n";
  }

  char val;

  vector<char> test;
  while (infile >> val) {
    test.push_back(val);
  }
  infile.close();
  cout << "Input: " << test << endl;
  cout << "Longest Substring Length: " << len_longest_substring(test) << "\n";
}
