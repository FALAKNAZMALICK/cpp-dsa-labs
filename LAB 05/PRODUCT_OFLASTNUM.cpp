#include <iostream>
using namespace std;
class Product {
private:
    int* stream;
    int size;
    int capacity;
public:
    Product(int maxSize) {
        capacity = maxSize;
        stream = new int[capacity];
        size = 0;
    }
    void add(int num) {
        if (size < capacity) {
            stream[size++] = num;
        } else {
            cout << "stream is full." << endl;
        }
    }
    int getProduct(int k) {
        if (k > size) {
            cout << "need more numbers" << endl;
            return -1;
        }
        int product = 1;
        for (int i = size - k; i < size; i++) {
            product *= stream[i];
        }
        return product;
    }
    ~Product() {
        delete[] stream;
    }
};
int main() {
    Product p(10); 
    p.add(3);    
    p.add(0);    
    p.add(2);    
    p.add(5);    
    p.add(4);   
    cout << p.getProduct(2) << endl; 
    cout << p.getProduct(3) << endl; 
    cout << p.getProduct(4) << endl; 
    p.add(8);    
    cout << p.getProduct(2) << endl; 
    return 0;
}
