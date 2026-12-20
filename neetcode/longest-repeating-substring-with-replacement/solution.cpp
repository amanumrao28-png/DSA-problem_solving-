class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int start=0;
        int end=0;
        unordered_map<char,int>mp;
        int maxi=0;
        int len=0;
        while(end<n)