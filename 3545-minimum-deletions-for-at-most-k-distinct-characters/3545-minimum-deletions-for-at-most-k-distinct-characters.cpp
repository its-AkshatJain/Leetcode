class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        vector<int> count;

        for(char ch: s){
            freq[ch - 'a']++;
        }

        for(int i=0; i<26; i++){
            if(freq[i] > 0){
                count.push_back(freq[i]);
            }
        }

        int n =count.size();
        int d = n - k;
        if(d <= 0) return 0;

        sort(count.begin(), count.end());

        int ans = 0;
        for(int i=0; i<d; i++){
            ans += count[i];
        }

        return ans;
    }
};