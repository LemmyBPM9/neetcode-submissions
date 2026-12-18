class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int num : nums)
        {
            freq[num] ++;
        }

        vector<pair<int, int>> count;
        for(const auto& s : freq)
        {
            count.push_back({s.second, s.first});
        }
        sort(count.rbegin(), count.rend());
        vector<int> res;
        for(int i = 0; i < k; i ++)
        {
            res.push_back(count[i].second);
        }
        return res;
    }
};
