class Solution {
public:
    int maxProduct(int n) {
        int prod=1;
        string s = to_string(n);
      sort(s.begin(), s.end(), greater<char>());

        return (s[0] - '0') * (s[1] - '0');
    }
};