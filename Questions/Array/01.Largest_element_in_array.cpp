#include <iostream>
#include <vector>
using namespace std;

int find_largest(vector<int> arr)
{
    int n = arr.size();
    int largest = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    return largest;
}

int main()
{
    // int arr[5] = {2, 1, 4, 3, 9};
    vector<int> arr = {2, 1, 4, 3, 9};

    int largest = find_largest(arr);
    cout << "The largest value in arr : " << largest << endl;
}