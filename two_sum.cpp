// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> a = {2, 7, 9, 11};
//     int target = 11;
//     for (int i = 0; i < a.size(); i++) {
//         for (int j = i + 1; j < a.size(); j++) {
//             if (a[i] + a[j] == target) {
//                 cout << "[" << i << "," << j << "]" << endl;
//                 return 0;
//             }
//         }
//     }
//     return 0;
// }

// #include <iostream>
// #include <unordered_map>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> a = {2, 7, 9, 11};
//     int target = 11;
//     unordered_map<int, int> H;
//     for (int i = 0; i < a.size(); i++) {
//         auto it = H.find(target - a[i]);
//         if (it == H.end()) {
//             H[a[i]] = i;
//         } else {
//             cout << "[" << it->second << "," << i << "]" << endl;
//             return 0;
//         }
//     }
//     return 0;
// }

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

int main() {
    string line1;
    int x1;
    ListNode* LL1 = new ListNode(0);
    ListNode* tail1 = LL1;
    getline(cin, line1);
    stringstream ss1(line1);
    while (ss1 >> x1) {
        tail1->next = new ListNode(x1);
        tail1 = tail1->next;
    }
    ListNode* L1 = LL1->next;

    string line2;
    int x2;
    ListNode* LL2 = new ListNode(0);
    ListNode* tail2 = LL2;
    getline(cin, line2);
    stringstream ss2(line2);
    while (ss2 >> x2) {
        tail2->next = new ListNode(x2);
        tail2 = tail2->next;
    }
    ListNode* L2 = LL2->next;

    ListNode H(0);
    ListNode* tail = &H;
    int carry = 0;
    while (L1 || L2) {
        int n1 = L1 ? L1->val : 0;
        int n2 = L2 ? L2->val : 0;
        int sum = n1 + n2 + carry;
        tail->next = new ListNode(sum % 10);
        tail = tail->next;
        carry = sum / 10;
        if (L1) L1 = L1->next;
        if (L2) L2 = L2->next;
    }

    if (carry > 0) {
        tail->next = new ListNode(carry);
    }

    for (ListNode* cur = H.next; cur != nullptr; cur = cur->next) {
        cout << cur->val;
        if (cur->next) cout << " ";
    }

    return 0;
}
