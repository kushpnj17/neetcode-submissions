class Solution {
public:
    int appendCharacters(string s, string t) {
        int p1 = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == t[p1]) p1++;
        }

        if(p1 >= t.size()) return 0;

        return t.size() - p1;
    }
};