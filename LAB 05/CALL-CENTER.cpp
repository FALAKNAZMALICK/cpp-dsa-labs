#include <iostream>
#include <cstring>
using namespace std;
class Call {
public:
    int callID;
    int arrivalTime;
    char customerName[50];

    Call() {}
    Call(int id, int time, const char* name) {
        callID = id;
        arrivalTime = time;
        strcpy(customerName, name);
    }
};
class CallCenter {
private:
    Call* callQueue;
    bool* csrAvailable;
    int front, rear;
    int queueSize;
    int numCSRs;
    int handledCalls;
public:
    CallCenter(int csrCount, int maxCalls) {
        numCSRs = csrCount;
        queueSize = maxCalls;
        callQueue = new Call[queueSize];
        csrAvailable = new bool[numCSRs];

        for (int i = 0; i < numCSRs; i++) {
            csrAvailable[i] = true;
        }

        front = rear = -1;
        handledCalls = 0;
    }
    bool isQueueEmpty() {
        return front == -1;
    }
    bool isQueueFull() {
        return (rear + 1) % queueSize == front;
    }
    void addCall(Call c) {
        if (isQueueFull()) {
            cout << "queue full. can't add call from " << c.customerName << endl;
            return;
        }

        if (isQueueEmpty()) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % queueSize;
        }
        callQueue[rear] = c;
        cout << "added call from " << c.customerName << endl;
    }
    Call removeCall() {
        Call temp;
        if (isQueueEmpty()) {
            cout << "queue empty." << endl;
            return temp;
        }

        temp = callQueue[front];
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % queueSize;
        }

        return temp;
    }
    void processCalls() {
        while (!isQueueEmpty()) {
            for (int i = 0; i < numCSRs; i++) {
                if (csrAvailable[i] && !isQueueEmpty()) {
                    Call currentCall = removeCall();
                    csrAvailable[i] = false;
                    cout << "csr " << i + 1 << " is handling call from " << currentCall.customerName << endl;
                    handledCalls++;
                    csrAvailable[i] = true;
                }
            }
        }
    }
    void printHandledCalls() {
        cout << "total calls handled: " << handledCalls << endl;
    }
    ~CallCenter() {
        delete[] callQueue;
        delete[] csrAvailable;
    }
};
int main() {
    int csrCount = 3;
    int maxCalls = 10;
    CallCenter center(csrCount, maxCalls);
    center.addCall(Call(11, 1, "ali"));
    center.addCall(Call(12, 2, "sara"));
    center.addCall(Call(13, 3, "dua"));
    center.addCall(Call(14, 4, "bisma"));
    center.addCall(Call(15, 5, "zara"));
    center.processCalls();
    center.printHandledCalls();
    return 0;
}
