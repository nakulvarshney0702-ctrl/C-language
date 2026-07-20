#include <stdio.h>
int main(){
    int n,temp, arr[100];
    printf("enter the number of elements:");
    scanf("%d",&n);
    
    printf("enter %d elements:\n",n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    // Reverse the array by swapping elements
    for( i = 0; i < n/2; i++)
    {
     temp=arr[i];
    arr[i]=arr[n-i-1];
    arr[n-i-1]=temp;
}
    printf("Reversed array:");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}