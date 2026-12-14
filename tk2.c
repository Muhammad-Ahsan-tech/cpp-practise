#include <stdio.h>
#include <stdlib.h>
void  printsum(const int ROWS, const int COLS, int x[ROWS][COLS]){
	int i, j,sum=0;
	for (i = 0 ; i < ROWS ; i++){
        sum=0;
		for (j = 0 ; j < COLS ; j++)
			sum=sum+x[i][j];
            printf("ROW :%02d %d",i,sum);
	printf("\n");
	}   
} 
int main(){
int r ,c,i,j;
scanf("%d %d",&r,&c);
int arr[r][c];
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}
printsum(r,c,arr);

	return 0;
}