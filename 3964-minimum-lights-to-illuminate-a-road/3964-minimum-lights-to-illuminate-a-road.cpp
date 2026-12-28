class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int, int>> mp;

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int a = max(i - lights[i], 0);
                int b = min(n - 1, i + lights[i]);
                mp.push_back({a, b});
            }
        }

       if (mp.empty()) {
            return (n + 2) / 3;
        }

        sort(mp.begin(), mp.end());

    
        int m = mp.size();
        int j = 0;
        int i = 1;

        while (i < m) {
            if (mp[i].first <= mp[j].second) {
                mp[j].second = max(mp[j].second, mp[i].second);
            } else {
                j++;
                mp[j] = mp[i];
            }
            i++;
        }
        mp.resize(j + 1);
        
       
        for (auto& p : mp) {
            for (int k = p.first; k <= p.second; k++) {
                lights[k] = -1;
            }
        }

        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) {
                cnt++;
                lights[i] = -1;
                if (i + 1 < n) {
                    lights[i + 1] = -1;
                }
                if (i + 2 < n) {
                    lights[i + 2] = -1;
                }
            }
        }

        return cnt;
    }
};