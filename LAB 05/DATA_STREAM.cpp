#include <iostream>
using namespace std;
class DataStream {
private:
    int* lastK;
    int value;
    int k;
    int count;
public:
    DataStream(int val, int countK) {
        value = val;
        k = countK;
        lastK = new int[k];
        count = 0;
    }
    bool consec(int num) {
        lastK[count % k] = num;
        count++;
        if (count < k) return false;
        for (int i = 0; i < k; i++) {
            if (lastK[i] != value) return false;
        }
        return true;
    }
    ~DataStream() {
        delete[] lastK;
    }
};
int main() {
    DataStream ds(4, 3); 
    cout << ds.consec(4) << endl; 
    cout << ds.consec(4) << endl; 
    cout << ds.consec(4) << endl; 
    cout << ds.consec(3) << endl; 
    return 0;
}
