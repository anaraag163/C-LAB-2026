//  Question 15
#include <stdio.h>

int main() {
    int m1,m2,m3,m4,m5;
    printf("Enter marks out of 100");
    scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    int sum=m1+m2+m3+m4+m5;
    if(sum>=450)
        printf("A division");
    else if(sum>=400 && sum<450)
        printf("B division");
    else if (sum>=300 && sum<400)
        printf("C division");
    else printf("Fail");
    return 0;
}
