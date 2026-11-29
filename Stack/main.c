#include <stdio.h>
#include "stack.h"

void run_stack_tests() {
    struct Stack testStack;

    initializeStack(&testStack);
//1

    if (is_empty(&testStack)) {
        printf("TEST 1 PASSED: New stack is empty.\n");
    }
    else {
        printf("TEST 1 FAILED: New stack isn't empty.\n");

    }//проверка на пустоту
//2

    if (push(&testStack, 10)) {
        printf("TEST 2 PASSED: Element was added.\n");
    }
    else {
        printf("TEST 2 FAILED: Element was not added.\n");
    }//добавляем значение "10"
//3

    int element;

    if (top(&testStack, &element) && element == 10) {
        printf("TEST 3 PASSED: Top element is 10.\n");
    }
    else {
        printf("TEST 3 FAILED: Top element is not 10.\n");
    }
//4

    int removedElement;

    if (pop(&testStack, &removedElement) && removedElement == 10) {
        printf("TEST 4 PASSED: Element was removed correctly.\n");
    }
    else {
        printf("TEST 4 FAILED: Element was not removed correctly.\n");
    }

//5

    if (is_empty(&testStack)) {
        printf("TEST 5 PASSED: Stack is empty.\n");
    }
    else {
        printf("TEST 5 FAILED: Stack is not empty.\n");
    }
//6

    push(&testStack, 20);
    push(&testStack, 30);

    clear_stack(&testStack);

    if (is_empty(&testStack)) {
        printf("TEST 6 PASSED: Stack was cleared.\n");
    }
    else {
        printf("TEST 6 FAILED: Stack was not cleared.\n");
    }

}

int main() {
    struct Stack stack;

    initializeStack(&stack);
    run_stack_tests();

    int choice;

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Add element\n");
        printf("2. Remove element\n");
        printf("3. Show top element\n");
        printf("4. Check if stack is empty\n");
        printf("5. Print stack\n");
        printf("0. Exit\n");

        printf("Choose an operation: ");
        scanf("%d", &choice);
        switch (choice) {

            case 1: {

                int element;

                printf("Enter element: ");
                scanf("%d", &element);

                if (push(&stack, element)) {
                    printf("Element added successfully.\n");
                }
                else {
                    printf("Memory allocation error.\n");
                }

                break;
            }

            case 2: {
                int removedElement;

                if (pop(&stack, &removedElement)) {
                    printf("Removed element: %d\n", removedElement);
                }
                else {
                    printf("Stack is empty.\n");
                }

                break;
            }

            case 3: {
                int element;

                if (top(&stack, &element)) {
                    printf("Top element: %d\n", element);
                }
                else {
                    printf("Stack is empty.\n");
                }

                break;
            }

            case 4:
                if (is_empty(&stack)) {
                    printf("Stack is empty.\n");
                }
                else {
                    printf("Stack is not empty.\n");
                }

                break;

            case 5:
                print_stack(&stack);
                break;

            case 0:
                clear_stack(&stack);
                printf("Program finished\n");
                return 0;

            default:
                printf("Unknown command.\n");
        }
    }

    return 0;
}
