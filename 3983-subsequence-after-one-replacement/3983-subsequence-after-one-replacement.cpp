class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        
            //   bool isstart=0;
            //   int sl = s.size();
            //   int tl = t.size();
            //   for( int i =0;i<n;i++){int cnt;
            //     if( m> n-i)return false;int temp=i;
            //        for(int j =0;j<m;j++){
            //          if(t[i]==s[j]&&isstart==0){isstart=1;cnt=0;i++;}//cnt will tell no. of not matching char 
            //          else if(t[i]!=s[j]&&isstart==1&&cnt<=1){isstart=1;cnt++;i++;j--;}
            //          else if(t[i]==s[i]&&isstart==1){i++;}
            //          else if(cnt >1){  isstart=0;cnt =0; i=temp;}
            //          if(  j==m -1)return true ;

            //        }
            //   }
            //   return false;
            int m = s.length();
        int n = t.length();
if (m > n) {
            return false;
        }

vector<int> pref(m, n);
        int idx_s = 0;
        for (int idx_t = 0; idx_t < n && idx_s < m; idx_t++) {
            if (s[idx_s] == t[idx_t]) {
                pref[idx_s] = idx_t;
                idx_s++;
            }
        }



vector<int> suff(m, -1);
        idx_s = m - 1;
        for (int idx_t = n - 1; idx_t >= 0 && idx_s >= 0; idx_t--) {
            if (s[idx_s] == t[idx_t]) {
                suff[idx_s] = idx_t;
                idx_s--;
            }
        }


for (int i = 0; i < m; i++) {
            int left_pos = (i == 0) ? -1 : pref[i - 1];
            int right_pos = (i == m - 1) ? n : suff[i + 1];
            
            if (left_pos + 1 < right_pos) {
                return true;
            }
        }
        
        return false;










    }
};