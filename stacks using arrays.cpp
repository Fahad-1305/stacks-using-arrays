#include <iostream>
using namespace std;
int stack[10], n = 10, top = -1;
void push(int x) {
if (top == n - 1) {
	cout << "stack is full";
}
else {
	top++;
	stack[top] = x;
} 
} 
void pop() {
	if (top == -1) {
		cout << "stack is empty";
	}
	else {
		cout << endl<<"the popped element is " << stack[top] << endl;
		top--;
	}
}
int peek() {
	if (top == -1) {
		cout << "stack is empty";
		return -1;
	}
	else {
		return stack[top];
	}
}
void display() {

	if (top == -1) {
		cout << "stack is empty";
	}
	else {
		for (int i = top; i >= 0; i--) {
			cout << stack[i] << " ";
		}
	}
}
int main()
{
push(1);
push(2);
push(3);
push(4);
push(5);
push(6);
push(7);
push(8);
push(9);
push(10);
display();
pop();
pop();
pop();
pop();
pop();
pop();
display();
int y = peek();
cout << endl << "the top element is " << y;
return 0;
}
