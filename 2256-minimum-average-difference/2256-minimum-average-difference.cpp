class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n =nums.size();
      vector<int>pre;
      vector<int> suff;  
    
long long total_sum=0;


for(int  i =0;i<n;i++){
         total_sum+=nums[i];
      }
long long pre_sum =0;

 for(int i =0;i<n;i++){
   
         if(i<n)pre_sum +=nums[i];
 else pre_sum+=nums[i];
 int s= i+1;
    pre.push_back(pre_sum/s);
    total_sum -=nums[i];
    if((n-i-1)==0)suff.push_back(0);
    else suff.push_back(total_sum/(n-i-1));
 } 


for(int i =0;i<n;i++){
    pre[i]=abs(pre[i]-suff[i]);
}
int mini=INT_MAX;int ans=0;
for(int i =0;i<n;i++){
    if(mini>pre[i]){mini=min(mini,pre[i]);ans=i;}
}
return ans;
    }
};