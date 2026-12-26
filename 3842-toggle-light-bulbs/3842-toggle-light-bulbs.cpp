class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            freq[bulbs[i]]++;
        }

        vector<int> result;
        for (auto curr : freq) {
            if (curr.second % 2 == 1) {
                result.push_back(curr.first);
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};