#include <stdio.h>
#include <stdlib.h>
#define SIZE 20

typedef struct HASH_TABLE_s *HASH_TABLE;
typedef struct HASH_TABLE_s{
	int data;
	int key;
}HASH_TABLE_t[1];

HASH_TABLE arr[SIZE];

void insert(int key,int data)
{
	HASH_TABLE hash = (HASH_TABLE) malloc(sizeof(HASH_TABLE_t));
	hash->data = data;
	hash->key = key;
	int res;

	res=key%SIZE;
	while(arr[res]!=NULL)
	{
		res++;
	}
	arr[res] = hash;

}
void print_hash()
{
	int i=0;
	for(i=0;i<SIZE;i++)
	{
		if(arr[i]!=NULL)
		{
			printf("(%d,%d)",arr[i]->key,arr[i]->data);
		}
		else
		{
			printf("( , )");
		}
	}
}
int main()
{
	insert(42,12);
	insert(17,85);
	insert(15,92);
	insert(36,67);
	insert(88,45);
	insert(3,77);
	insert(69,101);
	insert(71,21);

	print_hash();

}

