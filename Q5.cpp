#include<iostream>
using namespace std;
void heapifyMax(int arr[],int n,int i){
    int largest=i;
    int L=2*i;
    int R=2*i+1;
    if(L<n&&arr[L]>arr[largest])largest=L;
    if(R<n&&arr[R]>arr[largest])largest=R;
    if(largest!=i){
        int temp=arr[i];
        arr[i]=arr[largest];
        arr[largest]=temp;
        heapifyMax(arr,n,largest);
        

    }
}
void heapSortAscending(int arr[], int n) {
    for (int i = n/2 - 1; i >= 0; i--)
        heapifyMax(arr, n, i);

    for (int i = n - 1; i >= 1; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapifyMax(arr, i, 0);
    }
}
void heapifyMin(int arr[], int n, int i) {
    int smallest = i;
    int L = 2*i + 1;
    int R = 2*i + 2;

    if (L < n && arr[L] < arr[smallest]) smallest = L;
    if (R < n && arr[R] < arr[smallest]) smallest = R;

    if (smallest != i) {
        int temp = arr[i];
        arr[i] = arr[smallest];
        arr[smallest] = temp;
        heapifyMin(arr, n, smallest);
    }
}
void heapSortDescending(int arr[], int n) {
    for (int i = n/2 - 1; i >= 0; i--)
        heapifyMin(arr, n, i);

    for (int i = n - 1; i >= 1; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapifyMin(arr, i, 0);
    }
}

int main() {

    int arr[] = {12, 3, 17, 8, 34, 1, 9};
    int n = 7;

    heapSortAscending(arr, n);
    cout << "Ascending: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    int arr2[] = {12, 3, 17, 8, 34, 1, 9};
    heapSortDescending(arr2, n);
    cout << "Descending: ";
    for (int i = 0; i < n; i++) cout << arr2[i] << " ";

    return 0;
}