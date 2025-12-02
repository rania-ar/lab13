#include <string>
#include <iostream>
using namespace std;

bool isPalindromeRecursive(const string& str, int left, int right) {
    if (left >= right) {
        return true;
    }
    if (str[left] != str[right]) {
        return false;
    }
    return isPalindromeRecursive(str, left + 1, right - 1);

}
bool isPalindrome(const string& str) {
    if (str.empty() || str.length() == 1) {
        return true;
    }
    return isPalindromeRecursive(str, 0, str.length() - 1);
}

int main() {
    string s2 = "racecar";
    if (isPalindrome(s2)) {
        cout<<"true";
    }
    else {
        cout << "false";
    }


}