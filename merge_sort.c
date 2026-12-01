#include <stdio.h>

void m_sort(int array[], int length);
void m_sort_recursion(int array[], int left, int right);
void merge_sorted_arrays(int array[], int left, int mid, int right);

int main(void)
{
    int array[] = {22,43,65,78,112,34,4,5,75,13,11};
    int size = sizeof(array) / sizeof(array[0]);

    m_sort(array, size);

    for (int i = 0; i < size; i++)
        printf("%d ", array[i]);

    printf("\n");
    return 0;
}

void m_sort(int array[], int length)
{
    if (length > 1)
        m_sort_recursion(array, 0, length - 1);
}

void m_sort_recursion(int array[], int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    m_sort_recursion(array, left, mid);
    m_sort_recursion(array, mid + 1, right);
    merge_sorted_arrays(array, left, mid, right);
}

void merge_sorted_arrays(int array[], int left, int mid, int right)
{
    int left_size = mid - left + 1;
    int right_size = right - mid;

    int temp_left[left_size];
    int temp_right[right_size];

    for (int i = 0; i < left_size; i++)
        temp_left[i] = array[left + i];

    for (int j = 0; j < right_size; j++)
        temp_right[j] = array[mid + 1 + j];

    int i = 0;
    int j = 0;
    int k = left;

    while (i < left_size && j < right_size) {
        if (temp_left[i] <= temp_right[j]) {
            array[k++] = temp_left[i++];
        } else {
            array[k++] = temp_right[j++];
        }
    }

    while (i < left_size)
        array[k++] = temp_left[i++];

    while (j < right_size)
        array[k++] = temp_right[j++];
}