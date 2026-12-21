class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>m;
        int maxi=0;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
    
        for(auto x:m){
            if(m.find(x.first-1)==m.end()){
                int count=1;
                int a=x.first;
                while(m.find(a+1)!=m.end()){
                    count++;
                    a++;
                }
                maxi=max(maxi,count);
            }
        }
        return maxi;
    }
};