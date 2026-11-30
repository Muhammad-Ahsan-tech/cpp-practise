#include<stdio.h>
int main(){
    int n,arr[100],i,j,even,odd;
    scanf("%d",&n);
    for(int i=0;i<n;i++){ //taking inputs from an user to store in an array
        scanf("%d",&arr[i]);
    }
    int start=0,end=n-1;
    while(start<end){
        if(arr[start]%2==0){
            start++;
        }
        else if(arr[end]%2!=0){
            end--;
        }                         //separating even and odd numbers separately
        else{
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;

    end--;
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
         even++;       //counting even numbers
        
        }
    }
    for(int i=0;i<even;i++){
        for(int j=i+1;j<even;j++){
           if(arr[j-1]>arr[j]){ //sorting even numbers in array
       int  temp=arr[j];
       arr[j]=arr[j-1];
       arr[j-1]=temp;
}
        }
    }
      for(int i=even;i<n;i++){
        for(int j=even+1;j<n;j++){
           if(arr[j-1]>arr[j]){  
       int  temp=arr[j];//soerting odd numbers in the array
       arr[j]=arr[j-1];
       arr[j-1]=temp;

}
        }
    }
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);//printing even odd separated and sorted array
    }
}