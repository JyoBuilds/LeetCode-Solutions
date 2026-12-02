class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        /*BRUTE
        unordered_map<int ,int>mp;
        for(int n:nums){
            mp[n]++;
        }
        vector<pair<int,int>> arr;
        for(auto it: mp){
            arr.push_back({it.second,it.first});
        }
        sort(arr.rbegin(),arr.rend());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(arr[i].second);
        }
        return ans;*/

        //OPTIMAL

        unordered_map<int,int> mp;
        for(int n: nums){
            mp[n]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto it: mp){
            bucket[it.second].push_back(it.first);
        }
        vector<int> ans;
        for(int i=nums.size();i>=1;i--){
            for(int n: bucket[i]){
                ans.push_back(n);
                if(ans.size()==k){
                    return ans;
                }
            }
        }
        return ans;
    }
};