#include <stdio.h>
#include "queue.h"

void run_queue_tests() {
    struct Queue testQueue;
    int element;
    int del_element;

    queue_initialize(&testQueue);

    printf("\n--- QUEUE AUTOMATIC TESTS ---\n");

//1
    if (queue_is_empty(&testQueue)) {
        printf("TEST 1 PASSED: Queue is empty.\n");
    }
    else {
        printf("TEST 1 FAILED: Queue is not empty.\n");
    }

//2
    if (queue_enqueue(&testQueue, 10)) {
        printf("TEST 2 PASSED: Enqueue element.\n");
    }
    else {
        printf("TEST 2 FAILED: Enqueue element.\n");
    }

//3
    if (queue_front(&testQueue, &element) && element == 10) {
        printf("TEST 3 PASSED: Front element.\n");
    }
    else {
        printf("TEST 3 FAILED: Front element.\n");
    }

//4
    if (queue_dequeue(&testQueue, &del_element) &&
        del_element == 10) {
        printf("TEST 4 PASSED: Dequeue element.\n");
    }
    else {
        printf("TEST 4 FAILED: Dequeue element.\n");
    }

//5
    if (queue_is_empty(&testQueue)) {
        printf("TEST 5 PASSED: Queue is empty.\n");
    }
    else {
        printf("TEST 5 FAILED: Queue is not empty.\n");
    }

//6
    if (queue_enqueue(&testQueue, 10) &&
        queue_enqueue(&testQueue, 20) &&
        queue_enqueue(&testQueue, 30)) {
        printf("TEST 6 PASSED: Enqueue multiple elements.\n");
    }
    else {
        printf("TEST 6 FAILED: Enqueue multiple elements.\n");
    }

//7
    if (queue_dequeue(&testQueue, &del_element) &&
        del_element == 10 &&
        queue_dequeue(&testQueue, &del_element) &&
        del_element == 20 &&
        queue_dequeue(&testQueue, &del_element) &&
        del_element == 30) {
        printf("TEST 7 PASSED: FIFO order.\n");
    }
    else {
        printf("TEST 7 FAILED: FIFO order.\n");
    }

//8
    queue_enqueue(&testQueue, 10);
    queue_enqueue(&testQueue, 20);

    queue_clear(&testQueue);

    if (queue_is_empty(&testQueue)) {
        printf("TEST 8 PASSED: Clear queue.\n");
    }
    else {
        printf("TEST 8 FAILED: Clear queue.\n");
    }

    printf("--- TESTS FINISHED ---\n");
}


int main() {
    struct Queue queue;
    queue_initialize(&queue);
    run_queue_tests();

    int choice;
    int element;

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Add element\n");
        printf("2. Remove element\n");
        printf("3. Show front element\n");
        printf("4. Print queue\n");
        printf("5. Check if queue is empty\n");
        printf("0. Exit\n");

        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &element);

                if (queue_enqueue(&queue, element)) {
                    printf("Element added successfully\n");
                }
                else {
                    printf("Memory allocation error\n");
                }

                break;

            case 2:
                if (queue_dequeue(&queue, &element)) {
                    printf("Removed element: %d\n", element);
                }
                else {
                    printf("Queue is empty\n");
                }

                break;

            case 3:
                if (queue_front(&queue, &element)) {
                    printf("Front element: %d\n", element);
                }
                else {
                    printf("Queue is empty\n");
                }

                break;

            case 4:
                queue_print(&queue);
                break;

            case 5:
                if (queue_is_empty(&queue)) {
                    printf("Queue is empty\n");
                }
                else {
                    printf("Queue is not empty\n");
                }

                break;

            case 0:
                queue_clear(&queue);
                printf("Program finished\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}