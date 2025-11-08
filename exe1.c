#include <stdio.h>
#include <string.h> 

int main() {
    char name[100];
    int age;

    printf("Nhap ten: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &age);

    printf("Ten ban la %s, ban %d tuoi.\n", name, age);
    return 0;
}


