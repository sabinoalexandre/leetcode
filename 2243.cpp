#include <string>
#include <utility>

using namespace std;

class Solution {
public:
    string digitSum(string& s, int k) {
        while (s.size() > k) {
            string se;
            for (int i = 0 ; i < (s.size() + k - 1)/k; ++i) {
                int sum = 0;
                int offset = k*i;
                for (int j = 0; j < k && offset + j < s.size(); ++j)
                    sum += s[offset + j] - '0';
                se.append(to_string(sum));
            }
            s = std::move(se);
        }
        return s;
    }
};
