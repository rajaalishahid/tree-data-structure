#include<iostream>
#include"Tree.h"

TreeNode::TreeNode(int key)
{
	this->key = key;
	left = NULL;
	right = NULL;
}

int TreeNode::getkey()
{
	return key;
}

void TreeNode::setkey(int key)
{
	this->key = key;
}

void TreeNode::setLeft(TreeNode* left)
{
	this->left = left;
}

void TreeNode::setRight(TreeNode* right)
{
	this->right = right;
}

TreeNode* TreeNode::getLeft()
{
	return left;
}

TreeNode* TreeNode::getright()
{
	return right;
}


//************************  Tree implementation **********************

Tree::Tree()
{
	root = NULL;
}

bool Tree::isEmpty()
{
	if (root == NULL)
	{
		return true;
	}
	else
	{
		return false;
	}

}

TreeNode* Tree::findparent(int key)
{
	TreeNode* temp = root;
	TreeNode* parent = NULL;

	if (isEmpty())
	{
		return NULL;
	}
	else
	{

		while (temp != NULL)
		{
			if (temp->getkey() == key)
			{
				cout << "Duplication not allowed. Exiting the function" << endl;
				return NULL;
			}
			else if (temp->getkey() > key)
			{
				parent = temp;
				temp = temp->getLeft();
			}
			else if (temp->getkey() < key)
			{
				parent = temp;
				temp = temp->getright();

			}
		}//end of loop
		return parent;
	}
}

void Tree::insert(int key)
{
	TreeNode* NewNode = new TreeNode(key);

	if (isEmpty())
	{
		root = NewNode;
	}
	else
	{
		TreeNode* parent = findparent(key);
		if (parent != NULL)
		{
			if (parent->getkey() > key)
			{
				parent->setLeft(NewNode);
			}
			else if (parent->getkey() < key)
			{
				parent->setRight(NewNode);
			}
		}


	}
}

void Tree::display()
{
	inorder(root);
}

void Tree::inorder(TreeNode* n)
{
	if (n != NULL)
	{
		inorder(n->getLeft());
		cout << n->getkey() << endl;
		inorder(n->getright());
	}
}

TreeNode* Tree::search(int key)
{
	TreeNode* target = root;


	if (isEmpty())
	{
		return NULL;
	}
	else
	{

		while (target != NULL)
		{
			if (target->getkey() == key)
			{

				return target;
			}
			else if (target->getkey() > key)
			{

				target = target->getLeft();
			}
			else if (target->getkey() < key)
			{

				target = target->getright();

			}
		}//end of loop
		return target;
	}

}

TreeNode* Tree::findparent2(int key)
{
	TreeNode* temp = root;
	TreeNode* parent = NULL;

	if (isEmpty())
	{
		return NULL;
	}
	else
	{

		while (temp != NULL)
		{
			if (temp->getkey() == key)
			{
				return parent;
			}
			else if (temp->getkey() > key)
			{
				parent = temp;
				temp = temp->getLeft();
			}
			else if (temp->getkey() < key)
			{
				parent = temp;
				temp = temp->getright();

			}
		}//end of loop
		return parent;
	}
}

void Tree::remove(int toremove)
{
	TreeNode* target = search(toremove);

	if (target == NULL)
	{
		cout << "Not found" << endl;
		return;
	}
	else
	{
		TreeNode* parent = findparent2(toremove);

		if (target->getLeft() == NULL && target->getright() == NULL)
		{
			//cout << "Zero child case" << endl;
			if (parent->getLeft() == target)
			{
				parent->setLeft(NULL);
				delete target;
			}
			else
			{
				parent->setRight(NULL);
				delete target;
			}



		}
		else if (target->getLeft() == NULL || target->getright() == NULL)
		{
			//cout << "one child case" << endl;
			if (parent->getLeft() == target)
			{
				if (target->getLeft() == NULL)
				{
					parent->setLeft(target->getright());
					delete target;

				}
				else
				{
					parent->setLeft(target->getLeft());
					delete target;

				}
			}
			else if (parent->getright() == target)
			{
				if (target->getLeft() == NULL)
				{
					if (target->getLeft() == NULL)
					{
						parent->setRight(target->getright());
						delete target;
					}
					else
					{
						parent->setRight(target->getLeft());
						delete target;
					}
				}
				else
				{

				}

			}

		}
		else
		{
			cout << "Two child case" << endl;
			cout << "Parent is :" << parent->getkey() << endl;
		}
	}

}