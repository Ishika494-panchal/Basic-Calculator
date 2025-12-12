#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calculate(string s) {
        long long sum = 0;
        int sign = 1;
        stack<pair<int,int>> st;

        for(int i = 0; i < s.size(); i++){
            if (isdigit(s[i])) {
                long long num = 0;
                while (i < s.size() && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }
                i--;
                sum += num * sign;
                sign = 1;
            }
            else if (s[i] == '(') {
                st.push({sum, sign});
                sum = 0;
                sign = 1;
            }
            else if (s[i] == ')') {
                sum = st.top().first + st.top().second * sum;
                st.pop();
            }
            else if (s[i] == '-') {
                sign = -sign;
            }
            
        }
        return sum;
    }
};

int main() {
    Solution sol;

    string s;
    cout << "Enter expression: ";
    getline(cin, s);

    cout << "Result = " << sol.calculate(s) << endl;

    return 0;
}
