#include <stdio.h>

#define MAX 100

void traverse(int arr[], int n) {
    printf("Array elements:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int insert(int arr[], int n) {
    int pos, val;
    printf("Enter position (0-based index) and value: ");
    scanf("%d %d", &pos, &val);

    if (pos < 0 || pos > n || n == MAX) {
        printf("Invalid position or array full!\n");
        return n;
    }

    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    return n + 1;
}

int delete(int arr[], int n) {
    int pos;
    printf("Enter position (0-based index) to delete: ");
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    return n - 1;
}

void search(int arr[], int n) {
    int key, found = 0;
    printf("Enter element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element found at position %d\n", i);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Element not found\n");
}

void displayEvenPositions(int arr[], int n) {
    printf("Elements at even positions (index 0,2,4,...):\n");
    for (int i = 0; i < n; i += 2)
        printf("%d ", arr[i]);
    printf("\n");
}

void displayOddValues(int arr[], int n) {
    printf("Odd values in the array:\n");
    for (int i = 0; i < n; i++)
        if (arr[i] % 2 != 0)
            printf("%d ", arr[i]);
    printf("\n");
}

void displayAlternate(int arr[], int n) {
    printf("Elements at alternate positions:\n");
    for (int i = 0; i < n; i += 2)
        printf("%d ", arr[i]);
    printf("\n");
}

void reverse(int arr[], int n) {
    printf("Reversed array:\n");
    for (int i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[MAX], n, choice;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Traverse\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Display Even Positions\n");
        printf("6. Display Odd Values\n");
        printf("7. Display Alternate Positions\n");
        printf("8. Reverse\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: traverse(arr, n); break;
            case 2: n = insert(arr, n); break;
            case 3: n = delete(arr, n); break;
            case 4: search(arr, n); break;
            case 5: displayEvenPositions(arr, n); break;
            case 6: displayOddValues(arr, n); break;
            case 7: displayAlternate(arr, n); break;
            case 8: reverse(arr, n); break;
            case 9: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 9);

    return 0;
}
