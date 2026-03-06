#include<stdio.h>

int partition(int a[],int l,int h){
    int i=l,j=h;
    int pivot=a[l];
    while(i<j){
        while(a[i]<=pivot){
            i++;
        }
        while(a[j]>pivot){
            j--;
        }
        if(i<j){
            swap(a,i,j);
        }
    }
    swap(a,l,j);
    return j;
}

void quicksort(int a[],int l,int h){
    int j;
    if(l<h){
            j=partition(a,l,h);
        quicksort(a,l,j-1);
        quicksort(a,j+1,h);
    }
}
void swap(int a[],int i,int j){
    int temp;
    temp=a[i];
    a[i]=a[j];
    a[j]=temp;
}

int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    quicksort(a,0,n-1);
    printf("sorted array= \n");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}

