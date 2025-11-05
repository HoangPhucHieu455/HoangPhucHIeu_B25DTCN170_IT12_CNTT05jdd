#include<stdio.h>
int main (){
	int i,x,n;
	int flag=0;
	printf("nhap so luong phan tu ");
	scanf("%d",&n);
	int arr[n];
	for (int i=0;i<=n;i++){
	
	printf("nhap phan tu thu %d ",i);
	scanf("%d",&arr[i]);
}
printf("nhap vao gia tri can tim ");
scanf("%d",&x);
for(int i= 0;i<=n;i++){
	if(arr[i]==x){
	
	printf("da tim thay gia tri %d tai vi tri %d",x,i);
	flag=1;
	break;
}
}

    if(flag==0){
    printf("khong tim thay ");
}
    
return 0;

}
