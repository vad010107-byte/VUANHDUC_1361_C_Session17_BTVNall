#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main() {
    char str1[100];
    char str2[100];
    printf("nhap chuoi thu nhat: ");
    fgets(str1,100,stdin);
    str1[strcspn(str1,"\n")]='\0';
    printf("nhap chuoi thu hai: ");
    fgets(str2,100,stdin);
    str2[strcspn(str2,"\n")]='\0';
    if ( strcasecmp(str1,str2)==0) {
        printf("hai chuoi giong nhau");
    }else {
        printf("chuoi khong giong nhau");
    }


    return 0;
}

