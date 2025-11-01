#include<iostream>
using namespace std;
#define MAX 5

class Queue{
    int arr[MAX];
    int front, rear;

    public:
    Queue(){
        front=0;
        rear=-1;
    }

    bool isFull(){
        return rear==MAX-1;
    }
    bool isempty(){
        return front>rear;
    }

    void enqueue(int val){
        if(isFull()){
            cout<<"Queue is overflow "<<endl;
            return ;
        }
        arr[++rear]=val;
    }
    void dequeue(){
        if(isempty()){
            cout<<"Queue is underflow "<<endl;
            return ;
        }
        front++;   
    }
    void display(){
        if(isempty()){
            cout<<"Queue is underflow "<<endl;
            return ;
        }
        for(int i=front;i<=rear;i++){
            cout<<arr[i]<<" ";
            cout<<endl;
        }
    }
}; 

int main(){
    Queue a;
    a.enqueue(1);
    a.enqueue(2);
    a.display();
    a.dequeue();
    a.display();
    return 0;
}

