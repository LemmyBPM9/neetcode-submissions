class Solution {
public:
    bool isPalindrome(string s) {
        if(s.size() == 1)
            return true;
        vector<char> v;
        for(int i = 0; i < s.size(); i ++)
        {
            if(isalpha(static_cast<unsigned char>(s[i])) || isdigit(s[i]))
            {
                v.push_back(static_cast<char>(tolower(static_cast<unsigned char>(s[i]))));
            }
        }
        int i = 0, j = v.size() - 1;
        while(i < j)
        {
            cout << v[i] << ' ' << v[j] << ' ';
            if(v[i] != v[j])
                return false;
            i ++;
            j --;
        }
        return true;
    }
};
