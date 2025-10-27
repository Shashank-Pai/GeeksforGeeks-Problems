class Solution {
public:
    void rotatearray(vector<int>& arr,int a,int b){
        for(int i=a,j=b;i<=j;i++,j--){
            swap(arr[i],arr[j]);
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        rotatearray(nums,0,n-k-1);
        rotatearray(nums,n-k,n-1);
        rotatearray(nums,0,n-1);
    }
};
