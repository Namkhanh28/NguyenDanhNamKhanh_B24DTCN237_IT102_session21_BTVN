#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    char maSach[20];
    char tenSach[100];
    char tacGia[100];
    float gia;
} Sach;

Sach ds[MAX];
int soLuong = 0;

// Hàm nhập thông tin sách
void nhapThongTinSach() {
    printf("Nhap so luong sach: ");
    scanf("%d", &soLuong);
    getchar(); // Xóa ký tự '\n' còn lại

    for (int i = 0; i < soLuong; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        printf("Ma sach: "); gets(ds[i].maSach);
        printf("Ten sach: "); gets(ds[i].tenSach);
        printf("Tac gia: "); gets(ds[i].tacGia);
        printf("Gia: "); scanf("%f", &ds[i].gia);
        getchar();
    }
}

// Hàm hiển thị danh sách sách
void hienThiSach() {
    printf("\n%-20s %-30s %-30s %-10s\n", "Ma sach", "Ten sach", "Tac gia", "Gia");
    for (int i = 0; i < soLuong; i++) {
        printf("%-20s %-30s %-30s %-10.2f\n", ds[i].maSach, ds[i].tenSach, ds[i].tacGia, ds[i].gia);
    }
}

// Hàm thêm sách vào vị trí bất kỳ
void themSach() {
    if (soLuong >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }

    int viTri;
    printf("Nhap vi tri muon chen (0 -> %d): ", soLuong);
    scanf("%d", &viTri);
    getchar();

    if (viTri < 0 || viTri > soLuong) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = soLuong; i > viTri; i--) {
        ds[i] = ds[i - 1];
    }

    printf("Nhap thong tin sach moi:\n");
    printf("Ma sach: "); gets(ds[viTri].maSach);
    printf("Ten sach: "); gets(ds[viTri].tenSach);
    printf("Tac gia: "); gets(ds[viTri].tacGia);
    printf("Gia: "); scanf("%f", &ds[viTri].gia);
    getchar();

    soLuong++;
}

// Hàm xóa sách theo mã
void xoaSachTheoMa() {
    char ma[20];
    printf("Nhap ma sach can xoa: ");
    gets(ma);

    int found = 0;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maSach, ma) == 0) {
            for (int j = i; j < soLuong - 1; j++) {
                ds[j] = ds[j + 1];
            }
            soLuong--;
            found = 1;
            printf("Da xoa sach co ma %s\n", ma);
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sach co ma %s\n", ma);
    }
}

// Hàm cập nhật thông tin sách theo mã
void capNhatSach() {
    char ma[20];
    printf("Nhap ma sach can cap nhat: ");
    gets(ma);

    int found = 0;
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maSach, ma) == 0) {
            printf("Nhap thong tin moi:\n");
            printf("Ten sach: "); gets(ds[i].tenSach);
            printf("Tac gia: "); gets(ds[i].tacGia);
            printf("Gia: "); scanf("%f", &ds[i].gia);
            getchar();
            found = 1;
            printf("Da cap nhat thong tin sach.\n");
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sach co ma %s\n", ma);
    }
}

// Hàm sắp xếp sách theo giá
void sapXepSachTheoGia(int tangDan) {
    for (int i = 0; i < soLuong - 1; i++) {
        for (int j = i + 1; j < soLuong; j++) {
            if ((tangDan && ds[i].gia > ds[j].gia) || (!tangDan && ds[i].gia < ds[j].gia)) {
                Sach temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    printf("Da sap xep sach theo gia %s.\n", tangDan ? "tang dan" : "giam dan");
}

// Hàm tìm kiếm sách theo tên
void timKiemTheoTen() {
    char ten[100];
    printf("Nhap ten sach can tim: ");
    gets(ten);

    int found = 0;
    for (int i = 0; i < soLuong; i++) {
        if (strstr(ds[i].tenSach, ten) != NULL) {
            printf("%-20s %-30s %-30s %-10.2f\n", ds[i].maSach, ds[i].tenSach, ds[i].tacGia, ds[i].gia);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay sach co ten chua \"%s\"\n", ten);
    }
}

// Hàm hiển thị menu
void menu() {
    int luaChon;
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("0. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);
        getchar();

        switch (luaChon) {
            case 1: nhapThongTinSach();
			     break;
            case 2: hienThiSach();
			     break;
            case 3: themSach(); 
			     break;
            case 4: xoaSachTheoMa(); 
			     break;
            case 5: capNhatSach(); 
		         break;
            case 6: {
                int kieu;
                printf("1. Tang dan\n2. Giam dan\nChon kieu sap xep: ");
                scanf("%d", &kieu);
                getchar();
                sapXepSachTheoGia(kieu == 1);
                break;
            }
            case 7: timKiemTheoTen(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (luaChon != 0);
}

int main() {
    menu();
    return 0;
}