#include <stdio.h>

int main(){
    char text[100],vowel=0,digits=0,spaces=0;
    scanf("%[^\n]s",text);
    for(int i=0; text[i] != '\0'; i++){
        if(text[i]== 'a'||text[i]== 'e'||text[i]== 'i'||text[i]== 'o'||text[i]== 'u'||text[i]== 'A'||text[i]== 'E'||text[i]== 'I'||text[i]== 'O'||text[i]== 'U'){
            vowel++;
        }
        else if(text[i]>= '0' && text[i]<= '9'){
            digits++;
        }
        else if(text[i]==' '){
            spaces++;
        }
    }
    
    printf("Vowels = %d\n", vowel);
    printf("Digits = %d\n", digits);
    printf("Spaces = %d", spaces);
    return 0;
}