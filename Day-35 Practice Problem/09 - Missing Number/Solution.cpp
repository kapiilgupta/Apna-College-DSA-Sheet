class Solution {
public:
    long long xor_1_to_n(long long n) {
        switch (n % 4) {
            case 0: return n;
            case 1: return 1;
            case 2: return n + 1;
            default: return 0;
        }
    }

    int missingNumber(vector<int>& nums) {
        //Approach 1
        // unordered_set<int>s(nums.begin(), nums.end());
        // int  i = 1;
        // while(s.find(i) != s.end()) i++;

        // return i > nums.size() ? 0 : i;

        //Approach 2
        // int xor1 = 0;
        // for(auto &i: nums) xor1 ^= i;

        // int xor2 = 0;
        // for(int i = 1; i <= nums.size(); i++) xor2 ^= i;

        // return xor1^xor2;
        
        //Approach 3
        int x1 = accumulate(nums.begin(), nums.end(), 0 , bit_xor<>());
        int x2 = xor_1_to_n(nums.size());
        return x1 ^ x2;
    }
};