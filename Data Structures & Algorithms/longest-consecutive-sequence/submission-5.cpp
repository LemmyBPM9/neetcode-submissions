class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)
        {
            return 0;
        }
        sort(nums.begin(), nums.end());
        std::set<int> s(nums.begin(), nums.end());
        std::vector<int> res(s.begin(), s.end());
        int count = 1;
        int temp = 1;

        for (int i = 1; i < res.size(); i++) {
            if(res[i - 1] == (res[i] - 1))
            {
                count++;
            }else{
                temp = (count > temp) ? count : temp;
                count = 1;
            }
        }
        temp = (count > temp) ? count : temp;
        return temp;
    }
};