class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        // Store frequencies of distinct characters
        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        if (v.size() <= k) return 0;

        // Sort in ascending order
        sort(v.begin(), v.end());

        int c = 0;
        int remove = v.size() - k;

        // Delete characters with minimum frequency
        for (int i = 0; i < remove; i++) {
            c += v[i];
        }

        return c;
    }
};