class Solution {
public:
    pair<int,int> manacher(int idx1, int idx2, int n, string&s)
    {
        while(idx1 >=0 && idx2 < n && s[idx1] == s[idx2])
        {
            idx1--;
            idx2++;
        }

        return {idx1+1 , idx2 - idx1 -1};
    }
    string longestPalindrome(string s) 
    {
        int n = s.size();
        pair<int,int>ans = {0,1};
        for(int i=0 ; i<n ; i++)
        {
            pair<int,int>ans1 = manacher(i,i+1,n,s);
            pair<int,int>ans2 = manacher(i,i,n,s);

            if(ans1.second > ans2.second)
            {
                ans = ans.second > ans1.second ? ans:ans1;
            }
            else
            {
                ans = ans.second > ans2.second ?ans:ans2;               
            }
        } 

        return s.substr(ans.first,ans.second);   
    }
};