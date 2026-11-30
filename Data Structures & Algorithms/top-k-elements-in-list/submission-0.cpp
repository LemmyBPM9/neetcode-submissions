class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> res;
        for(int i = 0; i < nums.size(); i ++)
        {
            if(!freq.contains(nums[i]))
            {
                freq.insert({nums[i], 0});
            }
            else{
                freq.at(nums[i]) ++;
            }
        }
        vector<pair<int, int>> sorted_vec(freq.begin(), freq.end());
        sort(sorted_vec.begin(), sorted_vec.end(), [](const auto& a, const auto& b){ 
            if (a.second != b.second)
            {
                return a.second > b.second;
            }
            return a.first < b.first;
        });
        for(const auto& [key, value] : sorted_vec)
        {
            res.push_back(key);
        }
        vector<int> final;
        for(int i = 0; i < k; i ++)
        {
            final.push_back(res[i]);
        }
        return final;
    }
};
