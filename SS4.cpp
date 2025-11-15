class Solution {
  public:
    bool isValid(vector<int> &arr, int  k, int limit){
        int stu = 1;
        int pages = 0;
        for(int i = 0;i < arr.size();i++){
            if(arr[i] > limit){
                return false;
            }
            if(arr[i] + pages <= limit){
                pages+=arr[i];
            }
            else{
                stu++;
                pages = arr[i];
            }
        }
        return (stu <= k);
    }
    int findPages(vector<int> &arr, int k) {
        // code here
        if(k > arr.size()){
            return -1;
        }
        int sum = 0;
        for(int i = 0;i < arr.size();i++){
            sum += arr[i];
        }
        int min = 0, max = sum, ans = -1;
        while(min <= max){
            int mid = (min + max)/2;
            if(isValid(arr,k,mid)){
                ans = mid;
                max = mid - 1;
            }
            else{
                min = mid + 1;
            }
        }
        return ans;
    }
};
