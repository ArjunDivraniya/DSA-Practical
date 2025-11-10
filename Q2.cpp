#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &arr, int start, int mid, int end) {
    vector<int> temp;
    int left = start;
    int right = mid + 1;

  
    while (left <= mid && right <= end) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        } else {
            temp.push_back(arr[right]);
            right++;
        }
    }

   
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }

  
    while (right <= end) {
        temp.push_back(arr[right]);
        right++;
    }

   
    for (int i = 0; i < temp.size(); i++) {
        arr[start + i] = temp[i];
    }
}

void mergesort(vector<int> &arr, int start, int end) {
    if (start >= end) return;

    int mid = (start + end) / 2;

    mergesort(arr, start, mid);
    mergesort(arr, mid + 1, end);
    merge(arr, start, mid, end);
}

int main() {
    vector<int> arr = {5, 1, 3, 9, 7, 8, 2};
    int size = arr.size();

    mergesort(arr, 0, size - 1);

    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";

    cout << endl;
    return 0;
}