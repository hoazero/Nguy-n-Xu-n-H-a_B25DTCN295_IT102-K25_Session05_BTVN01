#include<stdio.h>
int main(){
	float average_point;
	printf("Nhap diem TB \n");
	scanf("%f", &average_point);
	
	if(average_point > 10 || average_point < 1){
		printf("Diem khong dung!!! ");
	}else if(average_point >= 8){
		printf("Hoc luc gioi");
	}else if(average_point >= 6.5){
		printf("Hoc luc kha");
	
	}else if(average_point >= 5){
		printf("Hoc luc tring binh");
	}else{
		printf("Hoc luc yeu");
	}
	
	return 0;
}
