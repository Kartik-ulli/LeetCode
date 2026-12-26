/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int findBound(int* nums,int numsSize,int target,int findfirst){
    int low=0,high=numsSize-1,mid=0,ans=-1;
    while(low<=high){
        mid=low+(high-low)/2;
        if(nums[mid]==target){
            ans=mid;
            if(findfirst){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }else if(nums[mid]>target){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return ans;
} 
int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize=2;
    int *arr=(int *)malloc(2*sizeof(int));
    arr[0]=findBound(nums,numsSize,target,1);
    arr[1]=findBound(nums,numsSize,target,0);
    return arr;
}