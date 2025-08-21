#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    // Khai báo và khởi tạo biến từ cấu trúc
    struct Student student1 = {"Nguyen Van Sang", 20, "0123456789"};

    // In thông tin sinh viên ra màn hình
    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);

    return 0;
}
