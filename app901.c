#include <stdio.h>
#include <windows.h>
int main() {
    SetConsoleOutputCP(65001); // Set console output code page to UTF-8
    int age;
    int isThai;//1=ใช่, 0=ไม่ใช่
    int isRestricted; //1=ไทย, 0=ไม่ใช่

    printf("---ระบบตรวจสอบสิทธิ์การลงคะแนนเสียง---\n");
    printf("คุณเป็นพลเมืองไทยหรือไม่? (1=ใช่, 0=ไม่ใช่): ");
    scanf("%d", &isThai);

    //ขั้นที่1: ตรวจสอบว่าสัญชาติไ่ทยหรือไม่
    if(isThai == 1) {
        //ขั้นที่2: ตรวจสอบอายุและสิทธิ์การลงคะแนน
        printf("คุณเป็นพลเมืองไทย\n");
        printf("กรุณากรอกอายุของคุณ: ");
        scanf("%d", &age);

        if(age >= 18){
            //ขั้นที่3: ตรวจสอบว่าถูกจำกัดสิทธิ์หรือไม่
            printf("คุณถูกจำกัดสิทธิ๋หรือไม่? (1=ใช่, 0=ไม่ใช่): \n ");
            scanf("%d", &isRestricted);
            if(isRestricted == 0){
                printf("คุณมีสิทธิ์ในการลงคะแนนเสียง\n");
            } else {
                printf("คุณถูกจำกัดสิทธิ์ในการลงคะแนนเสียง\n");
            }
        } else {
            printf("คุณยังถึงเกณฑ์อายุที่จะลงคะแนนเสียง\n");
        }
    }
    return 0;
}