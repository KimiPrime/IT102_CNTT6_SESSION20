#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0987654321"},
        {3, "Le Van C",     19, "0912345678"},
        {4, "Pham Thi D",   22, "0909999999"},
        {5, "Hoang Van E",  23, "0933333333"}
    };
    int n = 5;

    printf("===== THEM SINH VIEN MOI =====\n");
    students[n].id = n + 1;  

    printf("Nhap ten: ");
    getchar(); 
    fgets(students[n].name, sizeof(students[n].name), stdin);
    size_t len = strlen(students[n].name);
    if (len > 0 && students[n].name[len - 1] == '\n') {
        students[n].name[len - 1] = '\0';
    }

    printf("Nhap tuoi: ");
    scanf("%d", &students[n].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", students[n].phoneNumber);

    n++;  

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", students[i].id);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
