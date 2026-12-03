class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int , int> mp ;

        for( int i = 0 ; i < nums.size() ; i++){
            int complement = target - nums[i] ;
            if(mp.count(complement)){
                vector<int> result = {mp[complement] , i };
                return result ;
            }
            else{
                mp[nums[i]] = i ;
            }
        }

        
    }
};
