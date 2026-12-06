#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	float r,area,circum;
	scanf("%f",&r);
	area_peri(r,&area,&circum);
	printf("%.2f\n",area);
	printf("%.2f\n",circum);
	
	
}

void area_peri(float r,float *area,float *circum) {
	*area=3.14*r*r;
	*circum=2*3.14*r;
	
	
}
