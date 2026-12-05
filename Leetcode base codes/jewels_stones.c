#include<stdio.h>
#include<string.h>

int main()
{
    char jewel[100];
    char stone[100];
    
    printf("Enter jewel: ");
    scanf(" %s",jewel);
    printf("Enter stone: ");
    scanf(" %s",stone);
    
    
    int count = 0;
    
    int len1 = strlen(jewel);
    int len2 = strlen(stone);
    
    for(int i=0;i<len1;i++){
        for(int j=0;j<len2;j++){
            if(jewel[i] == stone[j])
            count = count + 1;
        }
    }
    
    printf("count => %d\n",count);
    
}
