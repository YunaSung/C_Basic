// 실수형 변수(소수점이 붙는)에 대한 예제//

#include <stdio.h>
int main(void)

{
	float weight = 46.5f; // float는 숫자 뒤에 f를 붙여야 함
	printf("%f\n", weight);
	return 0;
}



#include <stdio.h>
int main(void)

{
	float f = 46.5f; // 실수형 변수 f 선언
	printf("%.2f\n", f); // 원하는 만큼만 소수점 자리수를 출력 


	double d = 4.428; // 배정밀도 실수형 자료형 (float보다 더 많은 소수점 저장 가능) 
	printf("%.2lf\n", d); // 소수점 둘째자리까지 반올림해서 출력 
	return 0;


}


#include <stdio.h>
int main(void)
{
	float f = 46.5000f;
	printf("%.2f", f);

	double d = 4.4318;
	printf("%.2lf", d);

	return 0;

}






















