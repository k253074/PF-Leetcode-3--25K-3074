#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isPalindromeRec(char *s, int left, int right) {
    if (left >= right)
        return true;  
    
    if (s[left] != s[right])
        return false; 
    
    return isPalindromeRec(s, left + 1, right - 1);
}

bool isPalindrome(char *s) {
    return isPalindromeRec(s, 0, strlen(s) - 1);
}

char* firstPalindromeRec(char words[][101], int index, int size) {
    if (index == size)
        return "";  

    if (isPalindrome(words[index]))
        return words[index];  

    return firstPalindromeRec(words, index + 1, size);
}

int main() {
    char words1[][101] = {"abc", "car", "ada", "racecar", "cool"};
    printf("%s\n", firstPalindromeRec(words1, 0, 5)); 

    char words2[][101] = {"notapalindrome", "racecar"};
    printf("%s\n", firstPalindromeRec(words2, 0, 2));

    char words3[][101] = {"def", "ghi"};
    printf("%s\n", firstPalindromeRec(words3, 0, 2)); 

    return 0;
}

