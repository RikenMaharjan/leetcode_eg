#include <iostream> 
#include "main.h"
#include "select_sort.h"
#include "two_sum.h"

using namespace std;



int main() {
    
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr)/sizeof(arr[0]);

    //-----------------------------------
    cout << "Original array: \t\t [";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        if (i < n - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    select_sort(arr, n);

    cout << "Sorted array: \t [";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        if (i < n - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
    //-----------------------------------

    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(nums, target);
    if (!result.empty()) {
        cout << "Two sum indices: " << result[0] << ", " << result[1] << endl;
    } else {
        cout << "No two sum solution found." << endl;
    }

    return 0;
}