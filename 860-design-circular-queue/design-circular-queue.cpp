class MyCircularQueue {
    int front;
    int size;
    int* arr;
    int maxCap;
public:
    MyCircularQueue(int k) {
        maxCap = k;
        front = 0;
        arr = new int[maxCap];
        size = 0;
    }
    bool enQueue(int value) {
        if(size == maxCap){
            return false;
        }
        int rear = (front + size) % maxCap;
        arr[rear] = value;
        size++;
        return true;
    }
    bool deQueue() {
        if(size == 0){
            return false;
        }
        front = (front + 1)% maxCap;
        size--;
        return true;
    }
    int Front() {
        if(size == 0){
            return -1;
        }
        return arr[front];
    }
    int Rear() {
        if(size == 0){
            return -1;
        }
        int rear = (front + size -1) % maxCap;
        return arr[rear];
    }
    bool isEmpty() {
        return size == 0; 
    }
    bool isFull() {
       return size == maxCap;  
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */