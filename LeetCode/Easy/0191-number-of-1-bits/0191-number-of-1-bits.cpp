class Solution {
public:
    int hammingWeight(int n) 
    {
        int mask = 1;
        int ans = 0;
        for (int i = 0; i < 32; i++)
        {
            if ((n & (mask << i)) != 0)
                ans++;
        }
        return ans;
        
    }
};