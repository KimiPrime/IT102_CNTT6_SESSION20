#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    int price;
};

void printMenu() {
    printf("-------MENU_______\n");
    printf("1. Danh sach mon an\n");
    printf("2. Them mon an\n");
    printf("3. Cap nhat mon an\n");
    printf("4. Xoa mon an\n");
    printf("5. Sap xep mon an\n");
    printf("6. Tim kiem mon an\n");
    printf("7. Thoat\n");
    printf("Moi ban an j thi nhap (1-7): ");
}

void DisplayMenu(struct Dish menu[], int size) {
    printf("\n===== DANH SACH MON AN =====\n");
    for (int i = 0; i < size; i++) {
        printf("Mon %d:\n", i + 1);
        printf("   id: %d\n", menu[i].id);
        printf("   name: %s\n", menu[i].name);
        printf("   price: %d\n", menu[i].price);
        printf("--------------------------\n");
    }
}

void AddDish(struct Dish menu[], int *size) {
    printf("\n=== THEM MON AN MOI ===\n");
    menu[*size].id = *size + 1;
    getchar();
    printf("Nhap ten mon an: ");
    fgets(menu[*size].name, sizeof(menu[*size].name), stdin);
    size_t len = strlen(menu[*size].name);
    if (len > 0 && menu[*size].name[len - 1] == '\n')
        menu[*size].name[len - 1] = '\0';
    printf("Nhap gia: ");
    scanf("%d", &menu[*size].price);

    (*size)++;
    printf("Da them mon an thanh cong!\n");
}

void UpdateDish(struct Dish menu[], int size) {
    printf("\n=== CAP NHAT MON AN ===\n");
    int idUpdate, found = 0;
    printf("Nhap id mon an can cap nhat: ");
    scanf("%d", &idUpdate);

    for (int i = 0; i < size; i++) {
        if (menu[i].id == idUpdate) {
            found = 1;
            getchar();
            printf("Nhap ten moi: ");
            fgets(menu[i].name, sizeof(menu[i].name), stdin);
            size_t len = strlen(menu[i].name);
            if (len > 0 && menu[i].name[len - 1] == '\n')
                menu[i].name[len - 1] = '\0';
            printf("Nhap gia moi: ");
            scanf("%d", &menu[i].price);
            printf("Cap nhat thanh cong!\n");
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay mon an co id = %d\n", idUpdate);
    }
}

int main(void) {
    struct Dish menu[100] = {
        {1, "long xe dieu", 3000},
        {2, "keo kera", 1000}
    };

    int choice;
    int size = 2;

    do {
        printMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                DisplayMenu(menu, size);
                break;
            case 2:
                AddDish(menu, &size);
                break;
            case 3:
                UpdateDish(menu, size);
                break;
            case 7:
                printf("Thoat chuong trinh!!!\n");
                break;
            default:
                printf("Error!!! Vui long nhap tu 1-7\n");
                break;
        }
    } while (choice != 7);

    return 0;
}
