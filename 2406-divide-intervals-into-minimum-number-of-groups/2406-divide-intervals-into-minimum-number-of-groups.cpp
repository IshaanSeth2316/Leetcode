class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n=intervals.size();
        int count=0, maxCount=0;
        int i=0, j=0;
        vector<int> start;
        vector<int> end;
        for(auto i:intervals){
            start.push_back(i[0]);
            end.push_back(i[1]);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        while(i<start.size()){
            if(start[i]<=end[j]){
                count++;
                maxCount=max(count,maxCount);
                i++;
            }else{
                count--;
                j++;
            }
        }
        return maxCount;
    }
};