class Solution {
public:
    vector<vector<int>>dp;

    int f(int n,int k,int target){
        if(n==0)return target==0;
        if(target<=0)return 0;

        if(dp[n][target]!=-1)return dp[n][target];

        int sum=0;

        for(int j=1;j<=k;j++){
            if(target-j<0)break;
            sum=(sum+f(n-1,k,target-j))%1000000007;
        }

        return dp[n][target]=sum;
    }

    int numRollsToTarget(int n,int k,int target) {
        dp.resize(n+1,vector<int>(target+1,-1));
        return f(n,k,target);
    }
};