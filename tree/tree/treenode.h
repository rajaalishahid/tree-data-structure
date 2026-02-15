
#include<iostream>
using namespace std;

class TreeNode
{
private:
	int key;
	TreeNode* left;
	TreeNode* right;

public:
	TreeNode(int);
	int getkey();
	void setkey(int);

	TreeNode* getright();
	TreeNode* getLeft();

	void setRight(TreeNode*);
	void setLeft(TreeNode*);
};