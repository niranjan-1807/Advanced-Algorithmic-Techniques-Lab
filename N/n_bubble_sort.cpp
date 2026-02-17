#include <iostream>
using namespace std;

bubble_sort(int arr[],int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if (arr[j]>arr[j+1]){
				swap(arr[j], arr[j + 1]);
			}
		}
	}
}

int main() {
    int arr[] = {100, 55, 66, 87, 1, 15, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    bubble_sort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
