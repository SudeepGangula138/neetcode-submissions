class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int> k;
        for (int x : nums) {
            k[x]++;
            if (k[x] > 1) {
                return x;
            }
        }
        return -1;
    }
};