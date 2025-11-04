#include <stdio.h>
int main(){
	int n, x;
	printf("nhap so phan tu cua mang : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for (int i=0; i <n; i++){
		printf("nhap phan tu thu %d : ", i +1);
		scanf("%d", &arr[i]);
	}
	
	printf("nhap gia tri can tim x: ");
	scanf("%d", &x);
	
	for (int i=0; i < n; i++){
		if (arr[i]==x){
			printf("vi tri cua x %d\n", i);
		}else {
			printf(" khong tim thay x trong mang\n");
		}
	}
	
	return 0;
}