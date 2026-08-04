class Solution {
public:
    // vector<vector<string>> groupAnagrams(vector<string>& strs) {
    //     std::map<string,vector<string>> sorted_anagram_map;
    //     vector<vector<string>> result;
    //     for(int i=0; i < strs.size(); i++)
    //     {
    //         string temp = strs[i];
    //         std::sort(temp.begin(),temp.end());
    //         sorted_anagram_map[temp].push_back(strs[i]);
    //     }
    //     for (auto const& pair : sorted_anagram_map) {
    //         result.push_back(pair.second);
    //     }
    //     return result;
    // }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std:;unordered_map<string,vector<string>> res;
         for(int i=0; i < strs.size(); i++)
         {
            vector<int> count(26, 0);
            for(char j : strs[i])
                count[j - 'a']++;
            string key = to_string(count[0]);
            for(int i =1; i<26; i++)
            {
                key += ',' + to_string(count[i]);
            }
            res[key].push_back(strs[i]);
         }
         vector<vector<string>> result;
         for(const auto & pair : res) {
            result.push_back(pair.second);
         }
         return result;
    }
};
