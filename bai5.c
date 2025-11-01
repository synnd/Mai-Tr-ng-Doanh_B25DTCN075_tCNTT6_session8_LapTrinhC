#include <stdio.h>
int main (){
	int array [5]={3,12,10,15,7};
	int i; 
	int max=array[0], min=array[0];
		printf ("Mang da cho la: { ") ;
	for (i=0;i<5;i++){
		printf ("%d ",array[i]) ;
	} 
	printf ("}") ;
    
    for (i=0;i<5;i++) {
    	if (array[i]>max) 
		max = array[i] ;
		if (array[i] < min) 
		min = array[i] ;
		
	}
	
	printf ("\nSo lon nhat trong mang la: %d\n",max);
	printf ("So nho nhat trong mang la: %d\n",min) ;
	return 0; 
	 
} 
