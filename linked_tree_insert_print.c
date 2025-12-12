#include <stdio.h>
#include <stdlib.h>

typedef struct LINKED_TREE_NODE_s *LINKED_TREE_NODE;
typedef struct LINKED_TREE_NODE_s{
	LINKED_TREE_NODE right; 
	LINKED_TREE_NODE left;
	int key;
	void *data;
}LINKED_TREE_NODE_t[1];

typedef struct LINKED_TREE_s *LINKED_TREE;
typedef struct LINKED_TREE_s{
	LINKED_TREE_NODE root;
}LINKED_TREE_t[1];

LINKED_TREE linked_tree_init()
{
	LINKED_TREE tree=(LINKED_TREE)malloc(sizeof(LINKED_TREE_t));
	tree->root=NULL;
	return tree;
}

LINKED_TREE_NODE linked_tree_node_init(int key)
{
	LINKED_TREE_NODE node=(LINKED_TREE_NODE)malloc(sizeof(LINKED_TREE_NODE_t));
	node->left=NULL;
	node->right=NULL;
	node->key=key;	
	return node;
}

LINKED_TREE_NODE linked_tree_insert_recursive(LINKED_TREE_NODE node,int key)
{
	if(node==NULL)
	{
		node=linked_tree_node_init(key);
	}
	else
	{
		if(key<node->key)
		{
			node->left=linked_tree_insert_recursive(node->left);
		}
		else if(key>node->key)
		{
			node->right=linked_tree_insert_recursive(node->right);
		}
	}
	return node;
}
void linked_tree_insert(LINKED_TREE tree,int key)
{
	if(tree==NULL){
		printf("error:tree not initialized\n");
	}
	else{
		tree->root=linked_tree_insert_recursive(tree->root);
	}
}
void print_tree_horizontal(LINKED_TREE_NODE node,int l)
{
	int i;
	if(node!=NULL)
	{
		print_tree_horizontal(node->right, l+1);
		for(i=1;i<l;i++)
		{
			printf("    ");
		}
		print_tree_horizontal(node->left, l+1);
	}
}

int main()
{
	LINKED_TREE t1=linked_tree_init();
	
	linked_tree_insert(t1,33);
	linked_tree_insert(t1,4);
	linked_tree_insert(t1,2);
	linked_tree_insert(t1,-3);
	linked_tree_insert(t1,0);
	linked_tree_insert(t1,8);
	linked_tree_insert(t1,11);
	
	print_tree(t1->root,0);
	return 0;
}
