#include <stdio.h>
#include <stdlib.h>

#define NODE 17

char station_names[NODE][30] = {
    "Uttara North", "Uttara Center", "Uttara South", "Pallabi",
    "Mirpur 11", "Mirpur 10", "Kazipara", "Shewrapara",
    "Agargaon", "Bijoy Sarani", "Farmgate", "Karwan Bazar",
    "Shahbagh", "Dhaka University", "Bangladesh Secretariat", "Motijheel", "Kamalapur"
};

int queue[NODE];
int front = 0;
int rear = 0;

void enqueue(int x) {
    queue[rear] = x;
    rear++;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}

int bfs(int a[NODE][NODE], int start, int dest, int parent[]) {
    int visited[NODE] = {0};

    front = 0;
    rear = 0;

    for (int i = 0; i < NODE; i++) {
        parent[i] = -1;
    }

    visited[start] = 1;
    enqueue(start);

    while (!isEmpty()) {
        int current = dequeue();

        if (current == dest) {
            return 1;
        }

        for (int j = 0; j < NODE; j++) {
            if (a[current][j] == 1 && !visited[j]) {
                visited[j] = 1;
                parent[j] = current;
                enqueue(j);
            }
        }
    }

    return 0;
}

void print_route(int start, int dest, int parent[]) {
    int path[NODE];
    int coun = 0;

    for (int v = dest; v != -1; v = parent[v]) {
        path[coun] = v;
        coun++;
    }

    printf("\n==== SHORTEST ROUTE ====\n");
    printf("From: %s\n", station_names[start]);
    printf("To: %s\n\n", station_names[dest]);

    for (int i = coun - 1; i >= 0; i--) {
        printf("%2d. %s\n", coun - i, station_names[path[i]]);
    }

    printf("\nTotal Stations: %d\n", coun);
    printf("Total Transitions: %d\n", coun - 1);
    printf("========================\n");
}

int main(void) {
    int a[NODE][NODE];
    int parent[NODE];
    int choice;
    int start;
    int dest;

    for (int i = 0; i < NODE; i++) {
        for (int j = 0; j < NODE; j++) {
            a[i][j] = 0;
        }
    }

    for (int i = 0; i < NODE - 1; i++) {
        a[i][i + 1] = 1;
        a[i + 1][i] = 1;
    }

    while (1) {
        printf("1. List all Stations\n");
        printf("2. Run the System\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\n==== Dhaka MRT-6 Stations ====\n");
            for (int i = 0; i < NODE; i = i + 1) {
                printf("%2d. %s\n", i + 1, station_names[i]);
            }
        }
        else if (choice == 2) {
            printf("Choose from which station you are from: ");
            scanf("%d", &start);
            printf("\n");

            printf("Choose from which station you wanna go: ");
            scanf("%d", &dest);
            printf("\n");

            if (start < 1 || start > NODE || dest < 1 || dest > NODE) {
                printf("!!! Invalid Station !!!\n");
            }
            else if (start == dest) {
                printf("You are already at %s!\n", station_names[start - 1]);
            }
            else if (bfs(a, start - 1, dest - 1, parent)) {
                print_route(start - 1, dest - 1, parent);
            }
        }
        else if (choice == 3) {
            break;
        }
        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
