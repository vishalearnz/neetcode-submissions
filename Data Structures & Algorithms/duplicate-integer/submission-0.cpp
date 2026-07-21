class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.empty()) return false;
        std::sort(nums.begin(),nums.end());
        bool containsDuplicate = false;
        for(int i = 0; i < (int)nums.size() - 1; ++i)
        {
            if(nums[i] == nums[i+1])
            {

                containsDuplicate = true;
                break;
            }
        }
        return containsDuplicate;
    }
};