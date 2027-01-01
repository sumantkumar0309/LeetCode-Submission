class Solution {
public:
    int search(vector<int>& arr, int tar) {
        int st = 0;
        int end = arr.size()-1; 

        while(st <= end){
            int mid = st + (end-st)/2;
            if(arr[mid] == tar){
                return mid;
            }
            
            if(arr[st] <= arr[mid]){  //left is sorted
                if(tar >= arr[st] && tar <= arr[mid]){
                    end = mid-1;
                }else{
                    st = mid+1;
                }
            }else{  // Right is sorted
                if(tar >= arr[mid+1] && tar <= arr[end] ){
                    st = mid + 1;
                    
                }else{
                    end = mid - 1;
                }
            }
        }

        return -1;
    }
};