#include<stdio.h>
int main (){
	int i;
	int arr[5]={3,10,12,15,7};
	printf ("Mang da cho la: { ") ;
	for (i=0;i<5;i++){
		printf ("%d ",arr[i]) ;
	} 
	printf ("}\n") ;
	
	 for (i=0;i<5;i++){
	 	if (arr[i]%2==0) 
	 	arr[i]+=3 ;
	 	
	 	else if (arr[i]%2!=0)
		 arr[i]+=2 ;
	 } 
	 printf ("Cac so sau khi cong la: ") ;
     for (i=0;i<5;i++){
		printf ("%d ",arr[i]) ;
	} 
	return 0; 
	
}
