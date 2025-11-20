#include <stdio.h>
#include <string.h>

struct Car{
	char model[50];
	int year;
	float price;
};

int main (){
	struct Car myCar = {
		"Ferrari",
		1947,
		200000
	};
	
	
	printf("Mau xe %s\n", myCar.model);
	printf("Nam SX %d\n", myCar.year);
	printf("Gia %f\n", myCar.price);
	
	return 0;
}
