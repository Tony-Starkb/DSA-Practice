class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> ans;

        if(s.size() < 10) return ans;

        vector<string> substrings;

        for (int i = 0; i <= s.length() - 10; i++) {
            string sub = s.substr(i, 10);
            substrings.push_back(sub);
        }

        vector<string> output;
        unordered_map<string, int> freq;

        // Count frequency of each substring
        for (string sub : substrings) {
            freq[sub]++;
        }

        // Store repeated substrings
        for (auto it : freq) {
            if (it.second > 1) {
                output.push_back(it.first);
            }
        }

        return output;
    }
};