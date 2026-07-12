class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int>seen;
        for(int num:nums){
            if(seen.count(num)==1){
                return true;
            }
            else{
                seen.insert(num);
            }
        }
        return false;
    
    }
};