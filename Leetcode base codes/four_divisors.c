int sumFourDivisors(int* nums, int numsSize) {
    
    int sum = 0;
    int count = 0;
    int total = 0;

    for(int i=0;i<numsSize;i++){
        sum = 0;
        count = 0;

        for(int j=1;j<=nums[i];j++){
            if(nums[i]%j == 0){
                sum = sum + j;
                count = count + 1;
            }
        }

        if(count == 4)
        total = total + sum;
    }

    return total;
}
