class Solution {
public:
    typedef std::pair<int,int> P;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> count_nums;
        //add entries to map
        for(auto & i : nums)
        {
            count_nums[i]++;
        }
        //Define min heap
        std::priority_queue<P, std::vector<P>, std::greater<P>> pq;

        //push the elements by traversing through the map 
        //pop when exceeds k
        for(auto &it : count_nums){
            int value = it.first;
            int frequency = it.second;

            pq.push({frequency, value});
            if(pq.size() > k) {
                pq.pop();
            }            
        }
        std:vector<int> result;
        while (!pq.empty()) {
            result.push_back(pq.top().second);
            pq.pop();
        }
        return result;
    }
};
