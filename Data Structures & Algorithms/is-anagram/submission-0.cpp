class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> k;
        unordered_map<char, int> h;
        int sl = s.size();
        int tl = t.size();
        if (sl != tl){
            return false;
        }
        for (char c: s){
            k[c]++;
        }
        for (char c: t){
            h[c]++;
        }
       
        for ( int i =0; i<sl; i++){
            if(k[s[i]]!=h[s[i]]){
                return false;
            }
        }
        return true;

    }
};
