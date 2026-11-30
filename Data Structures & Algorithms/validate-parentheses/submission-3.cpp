class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0)
        {
            return false;
        }

        std::vector<char> expected;
        expected.reserve(s.size());

        for(char ch : s)
        {
            switch(ch) {
                case '(' : expected.push_back(')'); break;
                case '[' : expected.push_back(']'); break;
                case '{' : expected.push_back('}'); break;
                default:
                    if(expected.empty() || expected.back() != ch)
                        return false;
                    expected.pop_back();
                    break;
            }
        }
        return expected.empty();
    }
};
