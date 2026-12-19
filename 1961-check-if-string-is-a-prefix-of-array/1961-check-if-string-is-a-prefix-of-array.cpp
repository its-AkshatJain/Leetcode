class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();

        for (auto word : words) {
            for (int j = 0; j < word.size(); j++) {
                if (i>=n || s[i] != word[j]) {
                    return false;
                }
                i++;
            }

            if(i==n){
                return true;
            }
        }

        return false;
    }
};