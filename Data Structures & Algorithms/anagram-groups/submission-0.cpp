class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string,std::vector<std::string>> anagramList;
        for(auto & word: strs)
        {
            std::string sortedWord = word;
            std::sort(sortedWord.begin(),sortedWord.end());

            anagramList[sortedWord].push_back(word);
        }

        std::vector<std::vector<std::string>> result;
        for(auto &pair :anagramList )
        {
            result.push_back(pair.second);
        }
        return result;
    }
};
