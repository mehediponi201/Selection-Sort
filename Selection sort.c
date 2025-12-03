

#include <stdio.h>
int main()
{
    int arr[] = {7, 12, 9, 11, 3};
    int len = sizeof(arr) / sizeof(arr[0]);

    for(int i=0; i<len-1; i++)
    {
        int min_index = i;

        for(int j=i+1; j<len; j++)
        {
            if(arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }

        if(min_index != i)
        {
            int tempVal = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = tempVal;
        }
    }
    printf("selection sort is:");
    for(int k=0; k<len; k++)
    {
        printf("%d ",arr[k]);
    }
}
