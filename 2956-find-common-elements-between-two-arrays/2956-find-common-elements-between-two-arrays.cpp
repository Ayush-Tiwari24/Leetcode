class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>m1;
        unordered_map<int,int>m2;

        for(int i=0;i<nums1.size();i++){
            m1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            m2[nums2[i]]++;
        }
        int count1=0,count2=0;
        for(int i=0;i<nums1.size();i++){
            if(m2.find(nums1[i])!=m2.end())count1++;
        }
        for(int i=0;i<nums2.size();i++){
            if(m1.find(nums2[i])!=m1.end())count2++;
        }
        return {count1,count2};
    }
};