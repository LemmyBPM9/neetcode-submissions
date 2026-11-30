class Solution {
public:
    bool isValid(string s) {
        std::stack<char> t;
        for(int i = 0; i < s.size(); i ++)
        {
            if(s[i] == '(' || s[i] == '[' || s[i] == '{' )
            {
                t.push(s[i]);
            }else
            {
                if ((!t.empty() && s[i] == ')' && t.top() == '(') ||(!t.empty() && s[i] == ']' && t.top() == '[') ||(!t.empty() && s[i] == '}' && t.top() == '{'))
                {
                    t.pop();
                }
                else{
                    return false;
                }
            }
        }
        if(t.size() != 0)
            return false;
        return true;
    }
};
