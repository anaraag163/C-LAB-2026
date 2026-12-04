#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], s3[100];
    int len;

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    // Length
    len = strlen(s1);
    printf("\nLength = %d", len);

    // 2. Copy
    strcpy(s3, s1);
    printf("\nCopied string = %s", s3);

    // 3. Compare
    if (strcmp(s1, s2) == 0) {
        printf("\nStrings are equal");
    } else {
        printf("\nStrings are not equal");
    }

    // 4. Concatenate
    strcat(s1, s2);
    printf("\nConcatenated string = %s", s1);

    // 5. Reverse
     strrev(s3);
    printf("\nReversed string = %s", s3);

    return 0;
}

/*char s1[100], s2[100], s3[100];
 int length;
 printf(" enter s1 : ");
 scanf("%s" , &s1);

 printf(" enter s2 : ");
 scanf( "%s", &s2);


 length = strlen(s1);
 printf( " len is : %d" , length );

 if ( strcmp( s1 , s2 ) == 0){
    printf( " strings are equal " );
 }
else*/











