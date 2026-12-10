/* House Robber - Dynamic Programming */
int rob(int *nums, int numsSize)
{
    int i;
    int prev1;
    int prev2;
    int current;

    if (numsSize == 1)
        return nums[0];

    prev2 = nums[0];
    prev1 = (nums[0] > nums[1]) ? nums[0] : nums[1];

    i = 2;
    while (i < numsSize)
    {
        current = prev1;
        if (prev2 + nums[i] > current)
            current = prev2 + nums[i];
}
