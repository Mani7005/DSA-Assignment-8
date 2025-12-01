#include <iostream>
using namespace std;

struct PriorityQueue {
    int arr[100];
    int size;

    PriorityQueue() { size = 0; }

    void siftUp(int idx) {
        while (idx > 0) {
            int parent = (idx - 1) / 2;
            if (arr[idx] > arr[parent]) {
                int t = arr[idx];
                arr[idx] = arr[parent];
                arr[parent] = t;
                idx = parent;
            } else break;
        }
    }

    void siftDown(int idx) {
        while (true) {
            int L = 2*idx + 1;
            int R = 2*idx + 2;
            int largest = idx;

            if (L < size && arr[L] > arr[largest]) largest = L;
            if (R < size && arr[R] > arr[largest]) largest = R;

            if (largest == idx) break;

            int t = arr[idx];
            arr[idx] = arr[largest];
            arr[largest] = t;

            idx = largest;
        }
    }

    void insert(int val) {
        arr[size] = val;
        siftUp(size);
        size++;
    }

    int getMax() {
        if (size == 0) return -1;
        return arr[0];
    }

    int extractMax() {
        if (size == 0) return -1;

        int maxVal = arr[0];
        arr[0] = arr[size - 1];
        size--;

        siftDown(0);

        return maxVal;
    }
};

int main() {

    PriorityQueue pq;

    pq.insert(30);
    pq.insert(10);
    pq.insert(50);
    pq.insert(40);

    cout << "Max element: " << pq.getMax() << endl;

    cout << "Extracting: ";
    while (pq.size > 0)
        cout << pq.extractMax() << " ";

    return 0;
}
