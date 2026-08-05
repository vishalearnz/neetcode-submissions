class Solution {
public:
    // typedef std::pair<int,int> P;
    // vector<int> topKFrequent(vector<int>& nums, int k) {
    //     std::unordered_map<int,int> count_nums;
    //     //add entries to map
    //     for(auto & i : nums)
    //     {
    //         count_nums[i]++;
    //     }
    //     //Define min heap
    //     std::priority_queue<P, std::vector<P>, std::greater<P>> pq;

    //     //push the elements by traversing through the map 
    //     //pop when exceeds k
    //     for(auto &it : count_nums){
    //         int value = it.first;
    //         int frequency = it.second;

    //         pq.push({frequency, value});
    //         if(pq.size() > k) {
    //             pq.pop();
    //         }            
    //     }
    //     std:vector<int> result;
    //     while (!pq.empty()) {
    //         result.push_back(pq.top().second);
    //         pq.pop();
    //     }
    //     return result;
    // }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //using bucket sort
        std::unordered_map<int,int> mp;
        for(const auto &i : nums)
        {
            mp[i]++;
        }
        std::vector<vector<int>> freq_num_list(nums.size() + 1);
        for(const auto & it : mp )
        {
            int freq_idx = it.second;
            int num = it.first;
            freq_num_list[freq_idx].push_back(num);
        }
        //get the top k non 0 values from end of vector
        std::vector<int> res;
        for (int i = nums.size(); i >= 0 && res.size() < k; --i) {
            for (int num : freq_num_list[i]) {
                res.push_back(num);
                if (res.size() == k) break; // Stop as soon as we collect k elements
            }
        }
        return res;
      

    }
};
