class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        string prefixString = "";

        for (auto word : words) {
            prefixString += word;

            if(prefixString == s){
                return true;
            }
        }

        return false;
    }
};