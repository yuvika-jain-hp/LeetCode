#include<stdio.h>
#include<stdlib.h>
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize=2;
    int *arr=malloc((*returnSize)*sizeof(int));
    for(int i=0;i<numsSize;i++){
        for(int j=i+1;j<numsSize;j++){
            if(nums[i]+nums[j]==target){
                arr[0]=i;
                arr[1]=j;
                return arr;
            }
        }
    }
}
int *twoSum_new(int *nums, int numsSize, int target, int *returnSize)
{
    *returnSize = 2;
    int *arr = malloc((*returnSize) * sizeof(int));
    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                arr[0] = i;
                arr[1] = j;
                return arr;
            }
        }
    }
    return 0;
}
int main(){
    int n=4;
    int *nums=malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int target=9;
    int returnSize=2;
    int *returnArray=malloc(2*sizeof(int));
    returnArray=twoSum(nums,n,target,&returnSize);
    for(int i=0;i<2;i++){
        printf("%d ",returnArray[i]);
    }
    free(nums);
    free(returnArray);
    return 0;
}