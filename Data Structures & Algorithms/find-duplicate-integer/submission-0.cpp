class Solution {
public:
    int findDuplicate(vector<int>& nums) {

        set<int>seen;
        for(int x:nums){
            if(seen.count(x)){
                return x;
            }
            seen.insert(x);
        }

        return -1;
    }
};
