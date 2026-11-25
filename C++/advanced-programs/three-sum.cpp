#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
using namespace std;

// File name is "numbers.txt"

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    int n = nums.size();
    
    // 1. Sort the array to enable the two-pointer approach and duplicate management
    sort(nums.begin(), nums.end());
    
    // 2. Fix the first element of the triplet
    for (int i = 0; i < n - 2; i++) {
        // TODO: Skip duplicate values for nums[i] to avoid duplicate triplets
        
	if (i > 0 && nums[i] == nums[i - 1]) continue;
	
        int left = i + 1;
        int right = n - 1;
        
        // 3. Two-pointer search for the remaining pair
        while (left < right) {
            // TODO: Compute currentSum = nums[i] + nums[left] + nums[right]
            int currentSum = nums[i] + nums[left] + nums[right];

            // TODO: Implement conditional branches:
	    // - If currentSum == 0: store triplet, advance pointers, and skip duplicates
            // - If currentSum < 0: move left pointer
            // - If currentSum > 0: move right pointer
	    
	    if (currentSum < 0) {
	        left++;
	    } else if (currentSum == 0) {
		result.push_back({nums[i], nums[left], nums[right]});
	        while (left < right && nums[left] == nums[left + 1]) left++;
		while (left < right && nums[right] == nums[right - 1]) right--;

		left++; right--;
	    } else {
	        right--;
	    }
        }
    }
    
    return result;
}

int main() {
    vector<int> nums; // = {8, 9, -2, 1, 4, 0, -8, 4, 4, -2, 2, 1, 7, 10};
    // vector<vector<int>> ans = threeSum(nums);
    
    ifstream infile("numbers.txt");
    if (!infile) {
        cerr << "Error: Could not open \"numbers.txt\", sorry.";
	return 1;
    }

    int val;
    while (infile >> val) {
        nums.push_back(val);
    }
    infile.close();


    cout << "Loaded " << nums.size() << "numbers!\n";
    vector<vector<int>> ans = threeSum(nums);

    cout << "Triplets summing to zero:" << endl;
    for (const auto& triplet : ans) {
        cout << "[" << triplet[0] << ", " << triplet[1] << ", " << triplet[2] << "]\n";
    }

    cout << "Skeleton compiled successfully. Ready for implementation!" << endl;
    return 0;
}
