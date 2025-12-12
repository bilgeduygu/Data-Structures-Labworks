#include <stdio.h>
#include <stdlib.h>

#define SIZE 20

typedef struct HASH_TABLE_s *HASH_TABLE;
typedef struct HASH_TABLE_s{
   int data;
   int key;
}HASH_TABLE_t[1];

HASH_TABLE hashArray[SIZE];

void insert(int key, int data) {

	HASH_TABLE item = (HASH_TABLE) malloc(sizeof(HASH_TABLE_t));
	item->data = data;
	item->key = key;

	int res = key % SIZE;

	while(hashArray[res] != NULL)
	{
		res++;
	}

	hashArray[res] = item;
}


void display() {
   int i = 0;

   for(i = 0; i<SIZE; i++) {

      if(hashArray[i] != NULL)
         printf(" (%d,%d)",hashArray[i]->key,hashArray[i]->data);
      else
         printf(" ~~ ");
   }

   printf("\n");
}

int main() 
{
   insert(1, 20);
   insert(2, 70);
   insert(42, 80);
   insert(4, 25);
   insert(12, 44);
   insert(14, 32);
   insert(17, 11);
   insert(13, 78);
   insert(37, 13);

   display();
}

