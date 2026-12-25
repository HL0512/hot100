#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<int> a;
    string line;
    getline(cin, line);
    for (char& c : line) {
        if (c == '[' || c == ']' || c == ',') c = ' ';
    }
    stringstream ss(line);
    int x;
    while (ss >> x) {
        a.push_back(x);
    }

    int right = a.size() - 1;
    int left = 0;
    int ans = 0;
    while (left != right) {
        ans = max(ans, min(a[left], a[right]) * (right - left));
        if (a[left] < a[right])
            left++;
        else
            right--;
    }
    cout << ans;

    return 0;
}