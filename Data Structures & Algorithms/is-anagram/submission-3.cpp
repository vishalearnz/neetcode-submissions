class Solution {
public:
    bool isAnagram(string s, string t) {
        /*
        std::sort(s.begin(),s.end());
        std::sort(t.begin(),t.end());
        if(s.size() != t.size())
            return false;
        for(int i = 0 ; i< s.size(); i++)
        {
            if( s[i] != t[i])
                return false;
        }
        return true;*/
        /*
        if(s.size() != t.size())
            return false;
        std::unordered_map<char,int> char_count;

        for(int i= 0; i < s.size(); i++ )
        {
            char_count[s[i]]++;
            char_count[t[i]]--;
           // std::cout << s[i] << "::"<< char_count[s[i]]<<std::endl;
        }
        for (auto it = char_count.begin(); it != char_count.end(); ++it) {
            if (it->second != 0) return false;
        }
        return true;
        */

         if(s.size() != t.size())
            return false;
        int count[26] = {0};
        for(int i =0; i<s.size(); i++)
        {
            
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) return false;
        }
        return true;
        
    }
};
