class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::map<string,vector<string>> sorted_anagram_map;
        vector<vector<string>> result;
        for(int i=0; i < strs.size(); i++)
        {
            string temp = strs[i];
            std::sort(temp.begin(),temp.end());
            sorted_anagram_map[temp].push_back(strs[i]);
        }
        for (auto const& pair : sorted_anagram_map) {
            result.push_back(pair.second);
        }
        return result;
    }
};
