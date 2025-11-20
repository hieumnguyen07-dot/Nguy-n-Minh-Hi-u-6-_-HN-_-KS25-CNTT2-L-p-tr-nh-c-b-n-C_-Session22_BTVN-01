#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
	char name[50];
	int age;
	float grade;
};

void inputStudent(struct Student *s) {
    printf("Nhap ten: ");
    fflush(stdin);
    fgets(s->name, sizeof(s->name), stdin);
    s->name[strcspn(s->name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &s->age);

    printf("Nhap diem: ");
    scanf("%f", &s->grade);
}

void displayStudents(struct Student arr[], int n) {
    if (n == 0) {
        printf("Chua co du lieu!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Hoc sinh %d ---\n", i + 1);
        printf("Ten: %s\n", arr[i].name);
        printf("Tuoi: %d\n", arr[i].age);
        printf("Diem: %.2f\n", arr[i].grade);
    }
}

float averageGrade(struct Student arr[], int n) {
	if (n == 0) return 0;
	
	float sum = 0;
	for (int i = 0; i < n; i++) {
		sum += arr[i].grade;
	}
	return sum/n;
}

void showMenu() {
	printf("+--------------------MENU--------------------+\n");
	printf("|1. Nhap thong tin hoc sinh                  |\n");
	printf("|2. Hien thi thong tin hoc sinh              |\n");
	printf("|3. Tinh diem trung binh                     |\n");
	printf("|4. Thoat chuong trinh                                    |\n");
	printf("+--------------------------------------------+\n");
	printf("Chon lenh: ");
}

int main() {
	struct Student list[MAX];
	int n = 0;
	int choice;
	
	do {
		showMenu();
		scanf("%d", &choice);
		getchar();
		
		switch (choice) {
			case 1:
				if(n < MAX) {
					printf("Nhap hoc sinh thu %d: \n", n + 1);
					inputStudent(&list[n]);
					n++;
				} else {
					printf("Danh sach day! \n");
				}
				break;
			
			case 2:
				displayStudents(list, n);
				break;
			
			case 3:
				if(n == 0) {
					printf("Chua co du lieu!\n");
				} else {
					printf("Diem trung binh: %.2f\n", averageGrade(list, n));
				}
				break;
			
			case 4:
				printf("Thoat chuong trinh...\n");
				break;
				
			default:
				printf("Lua chon khong hop le!\n");
		}
		
	} while (choice != 4);
	
	return 0;
}
