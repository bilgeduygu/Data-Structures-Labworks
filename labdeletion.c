#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>
#include <stdlib.h>
typedef struct LINKED_TREE_NODE_s *LINKED_TREE_NODE;
typedef struct LINKED_TREE_NODE_s{
LINKED_TREE_NODE right;
LINKED_TREE_NODE left;
int key;
// void* data;
}LINKED_TREE_NODE_t[1];

typedef struct LINKED_TREE_s *LINKED_TREE;
typedef struct LINKED_TREE_s{
LINKED_TREE_NODE root;
}LINKED_TREE_t[1];

LINKED_TREE_NODE init_node(int key){
LINKED_TREE_NODE node=(LINKED_TREE_NODE)malloc(sizeof(LINKED_TREE_NODE_t));
node->right=NULL;
node->left=NULL;
node->key=key;

return node;
}

void insert_node(LINKED_TREE tree, int key){
LINKED_TREE_NODE node=(LINKED_TREE_NODE)malloc(sizeof(LINKED_TREE_NODE_t));
node = tree->root;

if(tree==NULL){
printf("tree not initilazed \n");
}
else if(tree->root==NULL){
tree->root = init_node(key);
}
else{
while(node!=NULL){
if(node->key < key){
if(node->right==NULL){
node->right = init_node(key);
node=NULL;
}
else{
node=node->right;
}
}
else if(node->key > key){
if(node->left==NULL){
node->left=init_node(key);
node=NULL;
}
else{
node=node->left;
}
}
else{
printf("Duplicated key.\n");
node=NULL;
}
}
}
}

void print_h(LINKED_TREE_NODE node , int l){
    int i;
    if(node != NULL){
        print_h(node->right, l+1);
    for(i=1;i<=l;i++){
        printf("    ");
    }
        printf("%d",node->key);
        printf("\n");
        print_h(node->left, l+1);
    }
}

void delete_node(LINKED_TREE_NODE node,int key){
LINKED_TREE_NODE parent;
int choice;
while(node != NULL){
if(key < node->key){
parent = node;
node = node->left;
choice = 0;
}
else if(key > node->key){
parent = node;
node = node->right;
choice = 1;
}
else{
break;
}
}

if(node == NULL){
printf("key not found");
}
else{
if((node->left == NULL) && (node->right == NULL)){
if(choice == 0){
parent->left = NULL;
}
else{
parent->right = NULL;
}
}
else if((node->left != NULL) && (node->right == NULL)){
if(choice == 0){
parent->left = node->left;
}
else{
parent->right = node->left;
}
}
else if((node->left == NULL) && (node->right != NULL)){
if(choice == 0){
parent->right = node->right;
}
else{
parent->left = node->right;
}
}
else{
LINKED_TREE_NODE min;
min = node->right;
while(min->left != NULL){
min = min->left;
}
min->left = node->left;
if(choice == 0){
parent->left = node->right;
}
else{
parent->right = node->right;
}
}
}
free(node);
}

void delete(LINKED_TREE tree,int key){
if(tree==NULL){
printf("ERROR");
}
else if(tree->root == NULL){
printf("...");
}
else{
delete_node(tree->root,key);
}
}

int main(){
    LINKED_TREE tree=(LINKED_TREE)malloc(sizeof(LINKED_TREE_t));
    int i,key;

/*    for(i=0;i<20;i++){
        key=i;
        printf("%d \n",key);
        insert_node(tree,key);
    }
*/
    insert_node(tree,58);
    insert_node(tree,15);
    insert_node(tree,97);
    insert_node(tree,9);
    insert_node(tree,3);
    insert_node(tree,7);
    insert_node(tree,66);
    insert_node(tree,33);

    print_h(tree->root, 0);
    printf("\n");

    delete(tree,7);
    delete(tree,33);
    delete(tree,9);

    printf("\n");
    print_h(tree->root, 0);
}


