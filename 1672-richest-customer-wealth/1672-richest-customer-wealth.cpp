class Solution {
public:
    int maximumWealth(vector<vector<int>>& a) {
        int n=a.size();
        int m=a[0].size();
        vector<int> arr;
        for(int i=0;i<n;i++){
            int s=0;
            for(int j=0;j<m;j++){
                s+=a[i][j];

            }
            arr.push_back(s);
        }
        return *max_element(arr.begin(),arr.end());
        }

};