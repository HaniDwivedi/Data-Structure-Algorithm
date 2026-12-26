class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        map<int, int> mp;
        for (int n : bulbs) {
            mp[n]++;
        }
        vector<int> arr;
        for (auto it : mp) {
            if (it.second % 2 != 0)
                arr.push_back(it.first);
        }
        return arr;
    }
};