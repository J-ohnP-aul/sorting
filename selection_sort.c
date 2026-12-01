#include<stdio.h>
#include<string.h>
void selection_sort(int array[], int size);

int main(void)
{
    int array[] = {22,43,65,78,112,34,4,5,75,13,11};
    int size = sizeof(array) / sizeof(array[0]);

    selection_sort(array, size);

    for (int i = 0; i < size; i++)
        printf("%d ", array[i]);

    printf("\n");
    return 0;
}

void selection_sort(int array[], int size){
  for(int i=0; i<size-1; i++){
    int min = i;
    for(int j=i+1; j<size; j++){
      if(array[min]>array[j]){
        min = j;
      }
    }
    int temp  = array[i];
    array[i] = array[min];
    array[min] = temp;
  }
}
