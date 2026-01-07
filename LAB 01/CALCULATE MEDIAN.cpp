#include <iostream>
using namespace std;

class MedianFinder {
private:
    int* arr;      
    int capacity;  
    int count;     

    void resize() {
        
        int newCapacity = capacity * 2;
        int* newArr = new int[newCapacity];

        for (int i = 0; i < count; i++) {
            newArr[i] = arr[i];
        }

        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }

public:
    MedianFinder() {
        capacity = 4;    
        arr = new int[capacity];
        count = 0;
    }

    ~MedianFinder() {
        delete[] arr;
    }

    void addNum(int num) {
        if (count == capacity) {
            resize();
        }

        int i = count - 1;
        while (i >= 0 && arr[i] > num) {
            arr[i + 1] = arr[i]; 
            i--;
        }
        arr[i + 1] = num;
        count++;
    }

    double findMedian() {
        if (count == 0) return 0;  

        if (count % 2 == 1) {
            return arr[count / 2];
        } else {
            return (arr[count / 2 - 1] + arr[count / 2]) / 2.0;
        }
    }
};

int main() {
    MedianFinder medianFinder;

    medianFinder.addNum(1);   
    medianFinder.addNum(2);   
    cout << medianFinder.findMedian() << endl;  

    medianFinder.addNum(3);  
    cout << medianFinder.findMedian() << endl;  
    medianFinder.addNum(0);
    medianFinder.addNum(4);
    medianFinder.addNum(5);
    cout << medianFinder.findMedian() << endl; 

    return 0;
}