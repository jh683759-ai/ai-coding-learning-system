#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    int stack_value1 = 10;
	int stack_value2 = 20;
	int stack_value3 = 30;

    int *heap_value1 = malloc(sizeof(int));
int *heap_value2 = malloc(sizeof(int));
int *heap_value3 = malloc(sizeof(int));

    *heap_value1 = 40;
*heap_value2 = 50;
*heap_value3 = 60;

    printf("Stack value1: %d\n", stack_value1);
printf("Stack address1: %p\n", (void *)&stack_value1);

printf("Stack value2: %d\n", stack_value2);
printf("Stack address2: %p\n", (void *)&stack_value2);

printf("Stack value3: %d\n", stack_value3);
printf("Stack address3: %p\n", (void *)&stack_value3);

printf("Heap value1: %d\n", *heap_value1);
printf("Heap address1: %p\n", (void *)heap_value1);

printf("Heap value2: %d\n", *heap_value2);
printf("Heap address2: %p\n", (void *)heap_value2);

printf("Heap value3: %d\n", *heap_value3);
printf("Heap address3: %p\n", (void *)heap_value3);
    

    sleep(300);
    	free(heap_value1);
	free(heap_value2);
	free(heap_value3);

    return 0;
}


