#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    float grade;
};
void timKiemTheoTen(struct Student students[], int n, char tenCanTim[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, tenCanTim) == 0) {
            printf("\n--- Thong tin hoc sinh tim thay ---\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nKhong tim thay hoc sinh co ten \"%s\".\n", tenCanTim);
    }
}

int main() {
    struct Student students[5];
    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin hoc sinh thu %d:\n", i + 1);

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0'; 

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
        getchar(); 
    }
    char tenCanTim[50];
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(tenCanTim, sizeof(tenCanTim), stdin);
    tenCanTim[strcspn(tenCanTim, "\n")] = '\0';

    timKiemTheoTen(students, 5, tenCanTim);

    return 0;
}