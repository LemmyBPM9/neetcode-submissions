class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        if(nums[nums.size() - 1] != nums.size())
        {
            return nums.size();
        }
        int temp = nums[0];
        for(int i = 0; i < nums.size(); i ++)
        {
            if(temp != nums[i])
                return temp;
            temp++;
        }
        return 0;
    }
};
