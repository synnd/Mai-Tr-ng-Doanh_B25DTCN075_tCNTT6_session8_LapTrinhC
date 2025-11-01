#include<stdio.h>
int main (){
	int i; 
	int flag  =0 ; 
	int arr[5]={3,10,12,15,7};
	printf ("Mang da cho la: { ") ;
	for (i=0;i<5;i++){
		printf ("%d ",arr[i]) ;
	} 
	printf ("}") ;
	
	printf ("\nSo chan trong mang la: ") ;
	for(i=0;i<5;i++){
		if (arr[i]%2==0){
			printf  ("%d ",arr[i]);
			flag =1 ;
		} 
	} 
	if (flag == 0){ 
		printf ("Mang khong chua so chan"); 
	} 
	return 0; 
}  
