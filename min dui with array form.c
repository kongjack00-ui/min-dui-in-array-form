#include<stdio.h>
#define MAXSIZE 1001
#define MINH -1001
//this code shows how to create and insert an dui with array form
int size,H[MAXSIZE];
void Create(){
	int size=0;
	int H[MAXSIZE];
	H[0]=MINH;//create an empty dui and this is an guard
}
void Insert(int X){
	int i=0;
	for(i=++size;H[i/2]>X;i/=2){
		H[i]=H[i/2];
	}//move the parent node to the child code
	H[i]=X;
}
int main(){
	scanf("%d",&size);
    int x[100];
	Create();
	for(int i=1;i<=size;i++){
		scanf("%d",&x[i]);
		Insert(x[i]);
	}//after that the array H[] is complete
 }