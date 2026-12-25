#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    unordered_set<char> window;
    int left = 0;
    int ans = 0;

    for (int right = 0; right < s.size(); right++) {
        char c = s[right];
        while (window.count(c)) {
            window.erase(s[left]);
            left++;
        }

        window.insert(c);
        ans = max(ans, right - left + 1);
    }
    cout << ans << endl;

    return 0;
}