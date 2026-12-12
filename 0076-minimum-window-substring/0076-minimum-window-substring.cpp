class Solution {
public:
    string minWindow(string s, string t) {
        int m=s.length();
        int n=t.length();
        if(n>m) return "";
        int start=0;
        int left=0;
        int count=0;
        int minLen=INT_MAX;
        int need[128]={0};
        for(char ch:t){
            need[ch]++;
        }
        for(int right=0;right<m;right++){
              char ch=s[right];
              if(need[ch]>0){
                count++;
              }
              need[ch]--;
              while(count==n){
                int len=right-left+1;
                if(len<minLen){
                    minLen=len;
                    start=left;
                }
                char leftchar=s[left];
                need[leftchar]++;
                if(need[leftchar]>0){
                     count--;
                }
                left++;
              }
        }
        if(minLen==INT_MAX){
            return "";
        }
        return s.substr(start,minLen);

    }
};