#include <vector>
#include <iostream>
#include <cmath>

// Function where your logic will go
int maxArea(std::vector<int>& height) {
    // Your code goes here
    
    int n = height.size();
    int left = 0, right = n - 1;
    int max_area = 0;

    while (left < right) {
        int current_height = std::min(height[left], height[right]);
	int width = abs(right - left);
	int current_area = current_height * width;

	max_area = std::max(max_area, current_area);

	if (height[left] < height[right]) {
            left++;
	} else {
	    right--;
	}
    }

    return max_area;
}

int main() {
    // Example test case
    std::vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    
    int result = maxArea(height);
    
    // Expected output for this test case is 49
    std::cout << "Maximum water that can be contained: " << result << std::endl;
    
    return 0;
}
