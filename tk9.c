#include<stdio.h>
#define MAXVAL 100
int x[MAXVAL+1];
int buildFrequency(int arr[],int n){
    int large=1;int freq=0;
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
                if(count>large){
                    large=count;
                    freq=arr[i];
                }
                else if(count==large&&arr[i]<freq){
                    freq=arr[i];
                }
            }
        }
    }
    printf("%d ",freq);
    return large;
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    printf("%d",buildFrequency(x,n));
}