int recursiveSearch(int* nums, int l, int r, int target) {
    if (l >= r) {
        return -1;
    }
    int m = l + (r - l) / 2;
    if (nums[m] == target) {
        return m;
    } else if ((nums[l] <= target) ^ (target < nums[m]) ^ (nums[l] <= nums[m])) {
        return recursiveSearch(nums, l, m, target);
    } else {
        return recursiveSearch(nums, m + 1, r, target);
    }
}

int search(int* nums, int numsSize, int target) {
    return recursiveSearch(nums, 0, numsSize, target);
}
