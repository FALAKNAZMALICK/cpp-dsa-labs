#include<iostream>
using namespace std;
class circulardequeue{
	private:
		int *queue;
		int size;
		int capacity;
		int front; int rear;		
	public:
		circulardequeue(int k)
		{
			capacity=k;
			queue=new int[k];
			size=0;
			front=-1;
			rear=-1;
		}
		bool isempty(){
			return size==0;
		}
		bool isfull(){
			return size==capacity;
		}
		bool insertfront(int val){
			if(isfull()) 
			return false;
			if(isempty())
			front = rear =0;
			else
			front = (front-1+capacity) % capacity;
			queue[front]= val;
			size++;
			print();
			return true;
		}
		bool insertrear(int val){
			if(isfull()) 
			return false;
			if(isempty())
			front = rear =0;
			else
			rear = (rear+1 ) % capacity;
			queue[rear]= val;
			size++;
			print();
			return true;
		}
		bool deletefront(){
			if (isempty()) return false;
			if(front==rear)
			front=rear=-1;
			else
			front = (front+1)%capacity;			
			size--;
			print();
			return true;
		}		
		bool deleterear(){
			if (isempty()) return false;
			if(front==rear)
			front=rear=-1;
			else
			rear = (rear-1+capacity)%capacity;
			size--;
			print();
			return true;
		}
		int getrear(){
			if(isempty())
			return -1;
			else return queue[rear];		
			}	
		int getfront(){
			if(isempty())
			return -1;
			else return queue[front];		
			}
			void print(){
				if(isempty()){
					cout<<" queue is empty"<<endl;
					return;
				}
				cout<<" Queue elements ";
				int i= front;
				int cnt;
				for(cnt=0;cnt<size;cnt++){
					cout<< queue[i]<< " ";
					i=(i+1)%capacity;
				}
				cout<<endl;
			}
};
int main(){
    circulardequeue c1(3);
	cout << "Insert 1 at rear: " << endl;
    c1.insertrear(1);
    cout << "Insert 2 at rear: " << endl;
    c1.insertrear(2);
    cout << "Insert 3 at front: " << endl;
    c1.insertfront(3);
    cout << "Insert 4 at front: " << endl;
    c1.insertfront(4); // (queue full)
    cout << "Delete rear element: " << endl;
    c1.deleterear();
    cout << "Get rear element: " << c1.getrear() << endl;
    cout << "Is queue full? " << (c1.isfull() ? "Yes" : "No") << endl;
    cout << "Delete rear element again: " << endl;
    c1.deleterear();
    cout << "Insert 4 at front again: " << endl;
    c1.insertfront(4);
    cout << "Get front element: " << c1.getfront() << endl;
}
