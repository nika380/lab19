#include <stdio.h>
typedef struct { int id; int count; } Item;

int find(const Item a[], int n, int id) {
    for (int i = 0; i < n; i++)
        if (a[i].id == id) return i;
    return -1;
}

int main(void) {
    Item a[] = {{101, 3}, {205, 8}, {310, 0}};
    int command;
    for (;;) {
        puts("1 List | 2 Find | 3 Set count | 0 Exit");
        if (scanf("%d", &command) != 1)
            return 1;
        if (command == 0) break;
        if (command == 1) {
            for (int i = 0; i < 3; i++)
                printf("%d %d\n", a[i].id, a[i].count);
        } else if (command == 2) {
            int id;
            if (scanf("%d", &id) != 1) return 1;
            int k = find(a, 3, id);
            if (k < 0) puts("Not found");
            else printf("Count = %d\n", a[k].count);
        } else if (command == 3) {
            int id, cnt;
            if (scanf("%d", &id) != 1 || scanf("%d", &cnt) != 1) return 1;
            if (cnt < 0 || cnt > 1000) {
                puts("Bad count");
            } else {
                int k = find(a, 3, id);
                if (k < 0) puts("Not found");
                else {
                    a[k].count = cnt;
                    puts("OK");
                }
            }
        } else puts("Unknown command");
    }
    return 0;
}
