#include <stdio.h>
struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;
    strcpy(myCar.model, "Toyota Corolla");
    myCar.year = 2020;
    myCar.price = 750000000; 
    
    
    printf("Thong tin xe:\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia: %.0f VND\n", myCar.price);

    return 0;
}