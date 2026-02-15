#include"TreeNode.h"

class Tree
{
private:
	TreeNode* root;
public:
	Tree();
	void insert(int);
	bool isEmpty();
	void remove(int);
	void display();
	void inorder(TreeNode*);
	TreeNode* findparent(int);
	TreeNode* search(int);
	TreeNode* findparent2(int);
};
