class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        std::vector<int> result;
        for(int i = 0; i < nums.size(); ++i)
        {
            int j;
            for(j = i + 1; j < nums.size(); ++j)
            {
                if(nums[j] == (target - nums[i]))
                {
                    result.push_back(i);
                    result.push_back(j);
                    return result;
                }
            }

        }
        return result;
    }
};
