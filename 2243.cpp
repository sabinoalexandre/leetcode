class Solution {
public:
    void addNum(string &ans, int sum, bool ind)
    {
        if (!sum && ind)
            return ;
        ind = true;
        addNum(ans, sum / 10, ind);
        ans += sum % 10 + 48;
    }
    string digitSum(string s, int k) {
        if (s.length() <= k)
            return (s);
        int i = 0, sum = 0;
        string ans;
        for (; i < s.length() - k; i += k)
        {
            int j = i;
            while (j < i + k)
                sum += s[j++] - 48;
            addNum(ans, sum, false);
            sum = 0;
        }
        if (i < s.length())
        {
            while (i < s.length())
                sum += s[i++] - 48;
            addNum(ans, sum, false);
        }
        return(digitSum(ans, k));
    }
};