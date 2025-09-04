#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <cassert>

using namespace std;

int mid_point_vector(const vector<int>& nums) {
    if (nums.empty()) return -1;

    const int* base = nums.data();
    const int* left = base;
    const int* right = base + (nums.size() - 1);

    while (left < right) {
        ++left;
        --right;
    }

    int leftIndex = static_cast<int>(left - base);
    int rightIndex = static_cast<int>(right - base);

    return (left == right) ? leftIndex : rightIndex;
}

int main() {
    //Assert Tests
    assert(mid_point_vector(vector<int>{1, 2, 3, 4, 5}) == 2);
    assert(mid_point_vector(vector<int>{10, 20, 30, 40}) == 1);
    assert(mid_point_vector(vector<int>{7}) == 0);
    assert(mid_point_vector(vector<int>{}) == -1);

    cout << "All Tests Passed!\n";


    //Demo
    srand(static_cast<unsigned int>(time(nullptr)));
    vector<int> nums(11);

    cout << "Vector Values: ";
    for (int& x : nums) {
        x = rand() % 50;
        cout << x << " ";
    }
    cout << endl;

    int midIndex = mid_point_vector(nums);
    if (midIndex >= 0) {
        cout << "Midpoint Index: " << midIndex << "\n";
        cout << "Midpoint Value: " << nums[midIndex] << "\n";
    }
    else {
        cout << "Vector is empty: no midpoint.\n";
    }

    return 0;

}