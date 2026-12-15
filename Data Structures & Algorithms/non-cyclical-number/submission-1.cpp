class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> visit;
        
        while(visit.find(n) == visit.end())
        {
            visit.insert(n);
            n = digitNumber(n);
            if (n == 1)
            {
                return true;
            }
        }
        return false;
    }
private:
    int digitNumber(int n)
    {
        int res = 0;
        while(n > 0)
        {
            int digit = n % 10;
            digit = digit * digit;
            res += digit;
            n /= 10;
        }
        return res;
    }
};
