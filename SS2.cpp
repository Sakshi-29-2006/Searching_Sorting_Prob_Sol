class Solution {
  public:
    
    
    int search(vector<int>& arr, int key) {
        // Code Here
        int l = 0, h = arr.size() - 1;
        
        while(l <= h){
            int mid = (l + h) / 2;
            if(arr[mid] == key){
                return mid;
            }
            
            if(arr[mid] >= arr[l]){
                if(key >= arr[l] && key < arr[mid]){
                    h = mid - 1;
                }
                else{
                    l = mid + 1;
                }
            }
            
            else{
                if(key > arr[mid] && key <= arr[h]){
                    l = mid + 1;
                }
                else{
                    h = mid - 1;
                }
            }
        }
        return -1;
    }
};
