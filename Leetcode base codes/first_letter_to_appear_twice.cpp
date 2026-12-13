#include<stdio.h>
#include<string.h>

int main()
{
    char s[100];
    printf("String: ");
    scanf("%99[^\n]",s);
    
    int n = strlen(s);
    
    int count = 0;
    for(int i=0;i<n;i++){
        count = 0;
        for(int j = 0;j<i;j++){
            if(s[i] == s[j])
            {
            printf("%c",s[i]);
            return 0;
        }
    }
    }
}
