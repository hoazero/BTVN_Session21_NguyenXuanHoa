#include <stdio.h>
#include <string.h>

struct Book {
	char title[100];
	char author[50];
	float price;
};

int main (){
	struct Book books[3];
	for(int i = 0; i < 3; i++){
		printf("Nhap ten sach: ");
		fgets(books[i].title, sizeof(books[i].title), stdin);
		books[i].title[strcspn(books[i].title, "\n")] = '\0';
		
		printf("Nhap ten tac gia: ");
		fgets(books[i].author, sizeof(books[i].author), stdin);
		books[i].author[strcspn(books[i].author, "\n")] = '\0';
		
		printf("Nhap gia: ");
		scanf("%f", &books[i].price);
		getchar();
	}
	printf("\n");
	for(int i = 0; i < 3; i++){
		printf("ten sach: %s\nten tac gia: %s\ngia: %.2f", books[i].title,books[i].author,books[i].price);
		
	}
	
	return 0;
}
