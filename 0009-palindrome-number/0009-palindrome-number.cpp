class Solution {
public:
    bool isPalindrome(int x) {
        int r,m;
        long long rev = 0;
        m = x;
        while (x > 0)
        {
            r = x%10;
            x/=10;
            rev = rev*10+r;
        }
        if (rev==m)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};