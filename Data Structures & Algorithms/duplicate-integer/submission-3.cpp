class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // std::sort(nums.begin(), nums.end());
        // for(int i =1 ; i < nums.size(); i++)
        // {
        //     if(nums[i] == nums[i-1])
        //         return true;
        // }
        // return false;

        //Hashset
        std::set<int> nums_set;
        for(int i =0; i < nums.size(); i++)
        {
            if(nums_set.find(nums[i]) == nums_set.end())
            {
                nums_set.insert(nums[i]);
            }
            else
            {
                return true;
            }
        }
        return false;
        
    }
};