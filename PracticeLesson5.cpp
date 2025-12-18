#include <unordered_map>
#include <string>
#include <iostream>
using namespace std;

void task5_1() {
    string s;
    cout << "Add roman number: ";
    cin >> s;
    unordered_map<char, int> roman = {
        {'I',1}, {'V',5}, {'X',10}, {'L',50},
        {'C',100}, {'D',500}, {'M',1000}
    };
    
    int result = 0;
    for (int i = 0; i < s.size(); ++i) {
        int curr = roman[s[i]];
        int next = (i+1 < s.size()) ? roman[s[i+1]] : 0;
        
        if (curr < next) {
            result -= curr;
        } else {
            result += curr;
        }
    }
    cout << result;
}

int main () {
  int i;
  cout << "Выбери таску 1-6: ";
  cin >> i;
  switch (i) {
    default:
    cout << "Нет такого";
    break;
    case 1:
      task5_1();
      break;
  }
  return 0;
}

