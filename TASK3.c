#include <stdio.h>    
#include <stdlib.h>   
#include <string.h>     

int main() {
    int n; 

    printf("Enter number of strings: ");
    scanf("%d", &n);

    char **arr = (char **)malloc(n * sizeof(char *));
    
    for(int i = 0; i < n; i++) {
        char temp[100]; 
        printf("Enter string %d: ", i+1);
        scanf(" %99[^\n]", temp); 

        arr[i] = (char *)malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(arr[i], temp);  
    }

    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(strcmp(arr[i], arr[j]) > 0) {  
                char *temp = arr[i];        
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    
    printf("\nSorted strings:\n");
    for(int i = 0; i < n; i++)
        printf("%s\n", arr[i]);

   
    for(int i = 0; i < n; i++)
        free(arr[i]);  
    free(arr);       

    return 0;
}
