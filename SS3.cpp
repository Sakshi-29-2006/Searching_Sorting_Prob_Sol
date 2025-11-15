class Solution {
  public:
    bool canPlace(vector<int> &stalls, int k, int dist){
        int c = 1;
        int last = stalls[0];
        
        for(int i = 1;i < stalls.size();i++){
            if(stalls[i] - last >= dist){
                last = stalls[i];
                c++;
            }
        }
        return (c>=k);
    }
    int aggressiveCows(vector<int> &stalls, int k) {
        // code here
        sort(stalls.begin(),stalls.end());
        int ans = 0;
        int low = 1;
        int high = stalls.back() - stalls[0];
        
        while(low <= high){
            int mid = (low + high) / 2;
            if(canPlace(stalls, k, mid)){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
};
