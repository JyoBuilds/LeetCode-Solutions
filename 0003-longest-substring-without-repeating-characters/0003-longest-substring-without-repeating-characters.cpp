class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left,maxLen=0;
        int n=s.size();
        unordered_set<char> st;
        for(int right=0;right<n;right++){
             while(st.find(s[right])!=st.end()){
                st.erase(s[left]);
                left++;
             }
             st.insert(s[right]);
             int len=right-left+1;
             maxLen=max(maxLen,len);
        }
        return maxLen;
    }
};