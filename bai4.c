#include <stdio.h>
int main (){
	int i,n;
	printf ("Nhap vao so phan tu trong mang: ");
	scanf ("%d",&n);
	while (n<=0){
		printf ("So khong hop le!\nVui long nhap lai:");
		scanf ("%d",&n) ;
	} 
	int  array[n] ;
	for (i=0 ;i < n ;i++) {
		printf ("array[%d]: ",i);
		scanf ("%d",&array[i]);
	}
	printf ("Cac phan tu trong mang la:{ ");
	for (i=0;i<n;i++){
		printf ("%d ",array[i]); 
	} 
	printf ("}"); 
	 return 0; 
} 
