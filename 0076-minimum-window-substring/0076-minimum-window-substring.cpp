class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mp;
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        int left=0;
        int count=0;
        int minl=INT_MAX;
        int start=0;
        for(int right=0;right<s.size();right++){
            //reducing from map for count++
            mp[s[right]]--;
            if(mp[s[right]]>=0) count++;
            //valid sub str
            while(count==t.size()){
             int len=right-left+1;
             if(len<minl){
                minl=len;
                start=left;
             }
             mp[s[left]]++;
             if(mp[s[left]]>0) count--;
             left++;
            }
        }
        if(minl==INT_MAX) return "";
        return s.substr(start,minl);
    }
};