class Solution {
  public:
  
    int findFirst(vector<int> arr, int x){
        int n = arr.size();
        int low = 0, high = n - 1,f = -1;
        while(low <= high){
            int mid = (low + high) / 2;
            if(arr[mid] == x){
                f = mid;
                high = mid - 1;
            }
            else if(arr[mid] < x){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
    }
    return f;
}
    int findLast(vector<int> arr, int x){
        int n = arr.size();
        int low = 0, high = n - 1,l = -1;
        while(low <= high){
            int mid = (low + high) / 2;
            if(arr[mid] == x){
                l = mid;
                low = mid + 1;
            }
            else if(arr[mid] < x){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
    }
    return l;
}
    vector<int> find(vector<int>& arr, int x) {
        // code here
        int n = arr.size();
        int first = findFirst(arr, x);
        int last = findLast(arr, x);
        vector<int> res = {first, last};
        return res;
    }
};
