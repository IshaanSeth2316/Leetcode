class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        vector<int> temp=intervals[0];
        if(intervals.size()==0) return ans;
        for(auto i:intervals){
            if(i[0]<=temp[1]){
                temp[1]=max(i[1],temp[1]); 
            }else{
                ans.push_back(temp);
                temp=i;
            }
        }
        ans.push_back(temp);
        return ans;
    }
};