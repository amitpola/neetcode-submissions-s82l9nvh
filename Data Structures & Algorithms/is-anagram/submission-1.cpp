class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> m;
        int sum = 0;
        for(char i : s){
            m[i]++;
        }
        for(char i : t){
            m[i]--;
        }

        for(auto i : m){
            if(i.second != 0) return false;
        }
        return true;

    }
};
