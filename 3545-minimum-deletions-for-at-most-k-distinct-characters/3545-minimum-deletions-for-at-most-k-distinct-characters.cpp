class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '1') continue;
            int temp = 1; 
            for (int j = i + 1; j < s.size(); j++) {
                if (s[i] == s[j]) {
                    temp++;
                    s[j] = '1';
                }
            }
            arr.push_back(temp);
        }

        sort(arr.begin(), arr.end());

        int ans = 0;
        while (arr.size() > k) {
            ans += arr[0];
            arr.erase(arr.begin());
        }
        return ans;
    }
};