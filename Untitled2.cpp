#include<stdio.h>
int main (){
	int i,j,temp;
	
	int a[]={5,64, 25 ,12, 22 ,11};
	  int n = sizeof(a) / sizeof(a[0]);
		for(i=0;i<n-1;i++){
		for(j=0;j<n-1-i;j++){
			if(a[j]>=a[j+1]){
				temp =a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf ("mang sau khi sap sep tang dan ");
	for(i=0;i<5;i++){
		printf(" %d ",a[i]);
	}
	return 0;
	
}
