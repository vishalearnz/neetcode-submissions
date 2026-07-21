class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
            return false;
        std::sort(s.begin(),s.end());
        std::sort(t.begin(),t.end());
        int i =0;
        while(i < s.length() && s[i]==t[i])
        {
            i++;
        }
        if(i != s.length())
            return false;
        return true;  
    }
};
