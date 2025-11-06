#include <stdio.h>

int main() {
    char arr[100];
    int age;

    printf("Nhap ten: ");
    scanf("%s", arr);
    printf("Nhap tuoi: ");
    scanf("%d", &age);

    printf("Ten ban la %s, ban %d tuoi.\n", arr, age);

    return 0;
}

