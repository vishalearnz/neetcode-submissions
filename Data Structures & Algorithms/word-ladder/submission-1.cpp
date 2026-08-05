class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        std::queue<std::pair<std::string, int>> valid_words_list;
        std::unordered_set<string> word_set(wordList.begin(), wordList.end());
        if (word_set.find(endWord) == word_set.end()) return 0;
        
        valid_words_list.push(std::pair<string,int>(beginWord, 1));

        word_set.erase(beginWord);
        int word_length = beginWord.size();
        while(!valid_words_list.empty())
        {
            std::pair<std::string, int> front_item = valid_words_list.front();
            std::string current_word = front_item.first;
            int sequence = front_item.second;
            valid_words_list.pop();
            if(current_word == endWord)
                    return front_item.second;
            for(int i =0 ; i < word_length; i++)
            {   
                char original = current_word[i];
                for(char c = 'a'; c <= 'z'; c++)
                {
                    if (c == original) continue;
                    current_word[i] = c;
                    if(word_set.find(current_word) != word_set.end())
                    {
                        word_set.erase(current_word);
                        valid_words_list.push(std::pair<string,int>({current_word, sequence + 1}));
                    }

                }
                current_word[i] = original;
            }

        }
        return 0;
        
    }
};
