class Solution {
public:
vector<vector<int>>ans;
void swap(vector<int>& nums,int i,int j){
    int temp  = nums[i];
    nums[i] = nums[j];
    nums[j] = temp;
}
void check(int index,vector<int>& nums,vector<int>& temp){
    if(index==nums.size()){
        ans.push_back(temp);
        return;
    }
    for(int i = index ;i<nums.size();i++){
        swap(temp,index,i);
        check(index+1,nums,temp);
        swap(temp,index,i);
    }

}
    vector<vector<int>> permute(vector<int>& nums) {
        check(0,nums,nums);
        return ans;
    }
};