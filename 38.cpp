#include <iostream>

using namespace std;

string countAndSay(int n) {
    if (n < 2)
        return ("1");
    string s = countAndSay(n - 1), ans;
    int i = 0;
    while (i < s.length())
    {
        int j = i;
        while (s[i] == s[j])
            j++;
        ans += to_string(j - i) + s[i];
        i = j;
    }
    return(ans);
}


// Fulano


class Solution {
public:
    string rle(const string& input) {
        string ret;
        int count = 0;
        char c = '\0';
        for (auto i: input) {
            if (c == '\0') {
                c = i;
                count = 1;
            } else if (c == i) {
                ++count;
            } else {
                ret.push_back(count + '0');
                ret.push_back(c);
                c = i;
                count = 1;
            }
        }
        if (c != '\0') {
            ret.push_back(count + '0');
            ret.push_back(c);
        } 
        return ret;
    }
    string countAndSay(int n) {
        string ret = "1";
        for (int i = 1; i < n; ++i) {
            ret = rle(ret);
        }

        return ret;
    }
};