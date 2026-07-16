#include<stdio.h>
#include<windows.h>
int main() 
{
    SetConsoleOutputCP(65001);
    int birthYear;
    int remainingYears;
    printf("ให้คุณเป็นปีเกิดของคุณ(AD): ");
    scanf("%d", &birthYear);

    remainingYears = birthYear % 12;
    printf("ปีเกิดของคุณคือ: %d\n", birthYear);

    switch(remainingYears) {
        case 0: printf("ปีเกินของคุณคือปีวอก\n");break;
        case 1: printf("ปีเกินของคุณคือปีระกา\n");break;
        case 2: printf("ปีเกินของคุณคือปีจอ\n");break;
        case 3: printf("ปีเกินของคุณคือปีกุน\n");break;
        case 4: printf("ปีเกินของคุณคือปีชวด\n");break;
        case 5: printf("ปีเกินของคุณคือปีฉลู\n");break;
        case 6: printf("ปีเกินของคุณคือปีขาล\n");break;
        case 7: printf("ปีเกินของคุณคือปีเถาะ\n");break;
        case 8: printf("ปีเกินของคุณคือปีมะโรง\n");break;
        case 9: printf("ปีเกินของคุณคือปีมะเส็ง\n");break;
        case 10: printf("ปีเกินของคุณคือปีมะเมีย\n");break;
        case 11: printf("ปีเกินของคุณคือปีมะแม\n");break;
        default: printf("เกืดข้อผิดพลาด\n");break;
    }
    return 0;
}
    