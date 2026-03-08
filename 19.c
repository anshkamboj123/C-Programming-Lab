#include <stdio.h>

int main()
{
    int arr[100], n, i, choice, pos, value, found = 0;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nChoose operation:\n");
    printf("1. Insert\n");
    printf("2. Update\n");
    printf("3. Delete\n");
    printf("4. Display\n");
    printf("5. Search\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter position to insert: ");
            scanf("%d", &pos);

            printf("Enter value to insert: ");
            scanf("%d", &value);

            for(i = n; i >= pos; i--)
            {
                arr[i] = arr[i-1];
            }

            arr[pos-1] = value;
            n++;

            printf("Element inserted successfully.\n");
            break;

        case 2:
            printf("Enter position to update: ");
            scanf("%d", &pos);

            printf("Enter new value: ");
            scanf("%d", &value);

            arr[pos-1] = value;

            printf("Element updated successfully.\n");
            break;

        case 3:
            printf("Enter position to delete: ");
            scanf("%d", &pos);

            for(i = pos-1; i < n-1; i++)
            {
                arr[i] = arr[i+1];
            }

            n--;

            printf("Element deleted successfully.\n");
            break;

        case 4:
            printf("Array elements are:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }

            printf("\n");
            break;

        case 5:
            printf("Enter element to search: ");
            scanf("%d", &value);

            for(i = 0; i < n; i++)
            {
                if(arr[i] == value)
                {
                    printf("Element found at position %d\n", i+1);
                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                printf("Element not found.\n");
            }

            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}