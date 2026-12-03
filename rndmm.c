#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define POP_SIZE 10

typedef struct {
    char id[5];
    int status;
} Person;

int main() {
    srand(time(NULL));

    Person men[POP_SIZE];
    Person women[POP_SIZE];

    // Initialize men and women with random status values
    for (int i = 0; i < POP_SIZE; i++) {
        sprintf(men[i].id, "M%d", i);
        men[i].status = rand() % 100 + 1;

        sprintf(women[i].id, "W%d", i);
        women[i].status = rand() % 100 + 1;
    }

    printf("Men:\n");
    for (int i = 0; i < POP_SIZE; i++) {
        printf("%s (status %d)\n", men[i].id, men[i].status);
    }

    printf("\nWomen:\n");
    for (int i = 0; i < POP_SIZE; i++) {
        printf("%s (status %d)\n", women[i].id, women[i].status);
    }

    printf("\nHypergamy-style matches:\n");
    for (int i = 0; i < POP_SIZE; i++) {
        Person woman = women[i];
        Person *chosen = NULL;

        // Find the man with the highest status greater than the woman's
        for (int j = 0; j < POP_SIZE; j++) {
            if (men[j].status > woman.status) {
                if (chosen == NULL || men[j].status > chosen->status) {
                    chosen = &men[j];
                }
            }
        }

        if (chosen != NULL) {
            printf("%s (status %d) → %s (status %d)\n",
                   woman.id, woman.status, chosen->id, chosen->status);
        } else {
            printf("%s (status %d) → no match\n", woman.id, woman.status);
        }
    }

    return 0;
}
