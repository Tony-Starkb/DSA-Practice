class Solution {
public:
    int compareVersion(string version1, string version2) {
        int ans = 0;
        int i = 0, j = 0;

        while(i < version1.size() || j < version2.size()) {
            int idx1 = i, idx2 = j;
            
            while(i < version1.size() && version1[i] != '.') i++;
            while(j < version2.size() && version2[j] != '.') j++;

            string p1 = (idx1 < version1.size()) ? version1.substr(idx1, i-idx1) : "0";
            string p2 = (idx2 < version2.size()) ? version2.substr(idx2, j-idx2) : "0";

            int n1 = p1.empty() ? 0 : stoi(p1);
            int n2 = p2.empty() ? 0 : stoi(p2);

            if(n1 < n2) return -1;
            if(n1 > n2) return 1;

            i++, j++;
        }

        return 0;

    }
};