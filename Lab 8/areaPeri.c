#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
    float r, a, p;
    scanf("%f", &r);
    area_peri(r, &a, &p);
    printf("%.2f\n", a);
    printf("%.2f\n", p);
    return 0;


}

void area_peri(float r, float *a, float *p) {
	
  float pi = 3.14;
    *a = pi * r * r;
    *p = 2 * pi * r;
	
}
