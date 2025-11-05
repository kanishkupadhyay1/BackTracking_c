#include<stdio.h>

int maxpossible=0;

void swap(int arr[],int index1,int index2){ //swapping
    int temp=arr[index1];
    arr[index1]=arr[index2];
    arr[index2]=temp;
}


void max(int arr[],int n,int index){
    if(index==n){ //base case
        int cu=0;
        for(int count=0;count<n;count++){
            cu=cu*10+arr[count];
        }
        if(cu>maxpossible){
            maxpossible=cu;
        }
        return;
    }

    for(int count=index;count<n;count++){
        swap(arr,count,index);
        max(arr,n,index+1);
        swap(arr,count,index);//returning back same array
    }
}

int main(){
    int n;
    printf("Enter total elements in array:");
    scanf("%d",&n);

    printf("enter array elements:\n");
    int array[n];
    for(int count=0 ;count<n ;count++){
        scanf("%d",&array[count]);

    }

    max(array,n,0);

    printf("Maximum possible number is %d",maxpossible);
    return 0;
}