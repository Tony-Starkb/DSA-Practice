class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> ans;
        unordered_map<string, int> freq;

        if(s.size() < 10) return ans;

        for (int i = 0; i <= s.length() - 10; i++) {
            string sub = s.substr(i, 10);
            freq[sub]++;
        }

        // Store repeated substrings
        for (auto it : freq) {
            if (it.second > 1) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};