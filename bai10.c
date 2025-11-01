#include <stdio.h>
#include <math.h> 
int main (){
	int i,n,j;
	int prime_number=1;
	printf("Nhap vao so phan tu cua mang: ");
	scanf ("%d",&n);
	while (n<=0){
	printf ("So khong hop le!\nVui long nhap lai: ") ;
	scanf ("%d",&n) ;
	  } 
	
	int array [n]; 
	
	for (i=0;i<n;i++){
		printf ("array[%d]: ",i);
		scanf ("%d",&array[i]);
	   }
	   
		printf ("Cac so nguyen to la: ") ;
	for (i=0;i<n;i++){
		if (array[i]<2)
		continue  ;  
	for (j =2;j<=sqrt(array[i]);j++){
	
	if (array[i] % j == 0){
	   prime_number = 0 ; 
	    break ; 
		} 
    	}
	    if (prime_number==1){
		printf ("%d ",array[i]) ;
	    } 
}
}
	
	
	

