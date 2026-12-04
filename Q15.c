#include <stdio.h>
char* check(int n){
    if ( n % 2 == 0)
        return "even";
    else
        return "odd";


}
int main (){
    int n;
printf( "enter n : ");
scanf("%d", &n);

check(n);
printf( " yoour answer is : %s", check(n));



return 0;

}
