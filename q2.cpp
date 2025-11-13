#include <iostream>
using namespace std;

void improvedSelectionSort(int arr[], int n) {
    int left = 0, right = n-1;

    while(left < right) {
        int minIndex = left;
        int maxIndex = right;

        for(int i = left; i <= right; i++) {
            if(arr[i] < arr[minIndex])
                minIndex = i;
            if(arr[i] > arr[maxIndex])
                maxIndex = i;
        }

        swap(arr[left], arr[minIndex]);

        if(maxIndex == left) 
            maxIndex = minIndex;

        swap(arr[right], arr[maxIndex]);

        left++;
        right--;
    }
}

int main() {
    int n=5;
    
    int arr[n];

    for(int i = 0; i < n; i++) cin >> arr[i];

    improvedSelectionSort(arr, n);

    for(int i = 0; i < n; i++) cout << arr[i] << " ";
}
