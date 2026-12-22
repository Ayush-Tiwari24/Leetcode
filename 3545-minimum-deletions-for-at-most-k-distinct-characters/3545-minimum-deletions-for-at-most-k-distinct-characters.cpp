class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
         vector<int>v;
        for(auto x:m){
            v.push_back(x.second);
        }
        sort(v.begin(),v.end());

        int ans=0;
        int n=m.size()-k;

        for(int i=0;i<n;i++){
            ans+=v[i];
        }

        return ans;
    }
};