#include<stdio.h>
#include<string.h>
void bublesort(int array[], int size);

int main(void)
{
    int array[] = {22,43,65,78,112,34,4,5,75,13,11};
    int size = sizeof(array) / sizeof(array[0]);

    bublesort(array, size);

    for (int i = 0; i < size; i++)
        printf("%d ", array[i]);

    printf("\n");
    return 0;
}

void bublesort(int array[], int size){
  for(int i=0; i<size-1; i++){
    for(int j=0; j<size-i-1; j++){
      if(array[j]>array[j+1]){
        int temp = array[j];
        array[j] = array[j+1];
        array[j+1] = temp;
      }
    }
  }
}


