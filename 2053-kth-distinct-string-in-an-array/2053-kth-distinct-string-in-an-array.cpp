class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string, int> mp;
        for (int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }
        for (int i = 0; i < n; i++) {
            if (mp[arr[i]] == 1) {
                if (k == 1)
                    return arr[i];
                else
                    k--;
            }
        }
        return "";
    }
};