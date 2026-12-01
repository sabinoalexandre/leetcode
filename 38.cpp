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
