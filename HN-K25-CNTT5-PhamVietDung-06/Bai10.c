#include <stdio.h>

void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu (<=100): ");
    scanf("%d", n);
    if (*n > 100) {
        printf("So phan tu qua lon, chi chap nhan toi da 100 phan tu.\n");
        *n = 100;
    }

    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    if (*n >= 100) {
        printf("Mang da day, khong the them.\n");
        return;
    }

    int viTri, giaTri;
    printf("Nhap vi tri can them (0 den %d): ", *n);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }

    printf("Nhap gia tri can them: ");
    scanf("%d", &giaTri);

    for (int i = *n; i > viTri; i--)
        arr[i] = arr[i - 1];

    arr[viTri] = giaTri;
    (*n)++;
}

void suaPhanTu(int arr[], int n) {
    int viTri, giaTri;
    printf("Nhap vi tri can sua (0 den %d): ", n - 1);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri >= n) {
        printf("Vi tri khong hop le.\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &giaTri);

    arr[viTri] = giaTri;
}

void xoaPhanTu(int arr[], int *n) {
    int viTri;
    printf("Nhap vi tri can xoa (0 den %d): ", *n - 1);
    scanf("%d", &viTri);
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }

    for (int i = viTri; i < *n - 1; i++)
        arr[i] = arr[i + 1];

    (*n)--;
}

void sapXepTangDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
}

void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] < arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
}

int timTuyenTinh(int arr[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (arr[i] == x)
            return i;
    return -1;
}

int timNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep mang\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                themPhanTu(arr, &n);
                break;
            case 4:
                suaPhanTu(arr, n);
                break;
            case 5:
                xoaPhanTu(arr, &n);
                break;
            case 6: {
                int subChoice;
                printf("1. Tang dan\n2. Giam dan\nLua chon: ");
                scanf("%d", &subChoice);
                if (subChoice == 1)
                    sapXepTangDan(arr, n);
                else if (subChoice == 2)
                    sapXepGiamDan(arr, n);
                else
                    printf("Lua chon khong hop le.\n");
                break;
            }
            case 7: {
                int subChoice, x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("1. Tuyen tinh\n2. Nhi phan (mang phai sap xep tang dan)\nLua chon: ");
                scanf("%d", &subChoice);
                int index = -1;
                if (subChoice == 1)
                    index = timTuyenTinh(arr, n, x);
                else if (subChoice == 2)
                    index = timNhiPhan(arr, n, x);
                else
                    printf("Lua chon khong hop le.\n");

                if (index != -1)
                    printf("Tim thay %d tai vi tri %d\n", x, index);
                else
                    printf("Khong tim thay %d\n", x);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long chon lai.\n");
        }
    } while (choice != 8);

    return 0;
}

