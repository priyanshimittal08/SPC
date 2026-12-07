#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], result[200];
    int choice, value;
    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. Find Length");
        printf("\n2. Concatenate Strings");
        printf("\n3. Copy String");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);
                printf("Length = %lu", (unsigned long)strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                strcpy(result, str1);
                strcat(result, str2);
                printf("Concatenated String = %s", result);
                break
            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);
                strcpy(result, str1);
                printf("Copied String = %s", result);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                value = strcmp(str1, str2);
                if(value == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);
                strcpy(result, str1);
                {
                    int i, len = strlen(result);
                    printf("Reversed String = ");
                    for(i = len - 1; i >= 0; i--)
                    {
                        printf("%c", result[i]);
                    }
                }
                break;
            case 6:
                printf("Exiting the program...");
                break;
            default:
                printf("Invalid choice!");
        }
    } while(choice != 6);
    return 0;
}
