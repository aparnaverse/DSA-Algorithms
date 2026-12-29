#include<stdio.h>
//#include<conio.h>
#include<stdlib.h>

#define size 5
int front=-1;
int rear =-1;
int queue[size];

void enqueue(int item){
  if((rear+1)%size == front){
    printf("Queue overflow\n");
  } else{
     if (front==-1){
      front=0;
      rear=0;
     }
     else{
      rear=(rear+1)%size;
      queue[rear]=item;
     }
  }
}
int main(){
  return 0;
}