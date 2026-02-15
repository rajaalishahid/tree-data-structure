#include<iostream>
#include"Tree.h"
using namespace std;
int main()
{
	Tree Tree1;
	Tree1.insert(200);
	Tree1.insert(150);
	Tree1.insert(120);
	Tree1.insert(170);
	Tree1.insert(160);
	Tree1.insert(300);


	Tree1.display();
	Tree1.remove(300);
	Tree1.display();
}