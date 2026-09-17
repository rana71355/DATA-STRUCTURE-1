#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int stack[MAX];
int top =-1;
void push();
void pop();
void peek();
void display();
int main()
{
 int choice;
 while(1)
{
  printf("\n***STACK OPERATIONS***\n");
  printf("1.push\n");
  printf("2.pop\n");
  printf("3.peek\n");
  printf("4.display\n");
  printf("5.exit\n");
  printf("enter your choice(1-5):");
  scanf("%d",&choice); 
  switch(choice)
{
 case 1:
  push();
  break;
 case 2:
  pop();
  break;
 case 3:
  peek();
  break;
 case 4:
  display();
  break;
 case 5:
  printf("exiting program.\n");
  exit(0);
 default:
   printf("invaild choice! please enter a number between 1 and 5.\n");
}
}
return 0;
}
void push(){
 int value;
 if(top==MAX-1)
  printf("stack overflow! cannot push more elements.\n");
 else
 {
  printf("enter the value to push:");
  scanf("%d",&value);
  top++;
  stack[top]=value;
  printf("%dsuccessfully pushed onto the stack.\n",value);
 }
}
void pop(){
 if(top ==-1){
  printf("stack underflow! the stack is already empty.\n");
}else{
  printf("popped element.%d\n",stack[top]);
  top--;
 }
}
void peek()
{
if(top==-1){
 printf("stack is empty. no element at the top.\n");
}else{
 printf("top element is:%d\n",stack[top]);
 }
}
void display(){
 if(top==-1){
  printf("stack is empty.\n");
}else{
  printf("stack elements(from top to bottom):\n");
  for (int i = top;i>=0;i--){
   printf("| %d|\n",stack[i]);
  }
  printf("-----\n");
 }
}











