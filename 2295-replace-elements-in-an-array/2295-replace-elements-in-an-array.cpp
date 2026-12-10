class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
int n = nums.size();
int m =operations.size();
unordered_map<int,int> pos ;

for(int i =0;i<n;i++){
    pos[nums[i]]=i;
}


for(int i =0;i<m;i++){
    int  a=operations[i][0];
    int b = operations[i][1];

    int idx =   pos[a];
    nums[idx]=b;
     pos[b]=idx;
}
  

   
return nums ;



    }
};