#include<stdio.h>
int main()
{
    char s[10];
    char t[10];
    
    printf("S : ");
    scanf("%9[^\n]",s);
    getchar();
    printf("T : ");
    scanf("%9[^\n]",t);
    
    for(int i=0;s[i] !='\0';i++){
        int found = 0;
        for(int j=0;t[j] != '\0';j++){
            if(s[i] == t[j])
            {
                found = 1;
                t[j] = '*';
                break;
            }
        }
        
        if(found == 0)
        {
        printf("False");
        return 0;
        }
    }
    printf("True");
}
