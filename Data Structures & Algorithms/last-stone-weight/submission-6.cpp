class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size() <= 1)
        {
            return stones[0];
        }else if(stones.size() == 2)
        {
            return abs(stones[1] - stones[0]);
        }

        while(stones.size() > 1)
        {
            sort(stones.begin(), stones.end());
            int y = stones.back();
            int x = stones.at(stones.size() - 2);
            cout << x << ' ' << y << '\n';
            if(x == y)
            {
                stones.pop_back();
                stones.pop_back();
            }else if(x < y)
            {
                stones.insert(stones.begin(), y - x);
                stones.pop_back();
                stones.pop_back();
            }
            for(int i = 0; i < stones.size(); i ++)
            {
                cout << stones[i] << ' ';
            }
            cout << '\n';
        }
        if(stones.size() == 0)
            return 0;
        return stones[0];
    }
};
