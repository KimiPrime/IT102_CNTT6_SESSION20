#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student student1;

    printf("Nhap ten sinh vien: ");
    fgets(student1.name, sizeof(student1.name), stdin);

    size_t len = strlen(student1.name);
    if (len > 0 && student1.name[len - 1] == '\n') {
        student1.name[len - 1] = '\0';
    }

    printf("Nhap tuoi: ");
    scanf("%d", &student1.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", student1.phoneNumber);

    printf("\n--- Thong tin sinh vien ---\n");
    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);

    return 0;
}
