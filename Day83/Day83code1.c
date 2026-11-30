#include <stdio.h>
int isPalindrome(int n) {
    int original = n, rev = 0;
    while(n > 0) {
        rev = rev*10 + n%10;
        n /= 10;
    }
    return original == rev;
}
int main() {
    int n;
    scanf("%d", &n);
    if(isPalindrome(n)) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
