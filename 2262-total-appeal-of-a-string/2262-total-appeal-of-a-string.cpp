class Solution {
public:
    typedef long long ll;

    long long appealSum(string s) {
        int n = s.size();
        vector<int> lastIdx(26, -1);
        ll result = 0;

        for(int i=0; i<n; i++){
            int ch = s[i] - 'a';
            int leftStart = i - lastIdx[ch];
            int rightEnd = n - i;

            result += 1LL * leftStart * rightEnd;
            lastIdx[ch] = i;
        }

        return result;
    }
};