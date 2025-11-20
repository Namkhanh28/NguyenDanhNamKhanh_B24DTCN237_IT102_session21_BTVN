#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float tongGiaTri = 0;
    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin cho san pham thu %d:\n", i + 1);

        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0'; 

        printf("Gia: ");
        scanf("%f", &products[i].price);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();

        tongGiaTri += products[i].price * products[i].quantity;
    }
    printf("\nTong gia tri cua tat ca san pham: %.2f\n", tongGiaTri);

    return 0;
}