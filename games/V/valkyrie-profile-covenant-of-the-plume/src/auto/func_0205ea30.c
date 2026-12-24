/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node Node;

struct Node {
    void *vtable;
    Node *next;
    Node *prev;
};

typedef struct {
    void *vtable;
    Node end;
    int count;
} List;

typedef struct {
    List unk_00;
    List unk_14;
} Manager;

void *func_0204e330(int size);
extern int data_0209f788[];
extern int data_0209f7fc[];
extern Manager *data_020b8ba8;

static inline void List_Init(List *list) {
    Node *end;

    list->vtable   = data_0209f788;
    end            = &list->end;
    end->vtable    = data_0209f7fc;
    end->next      = NULL;
    end->prev      = NULL;
    list->count    = 0;
    list->end.next = end;
    list->end.prev = end;
}

int func_0205ea30(void) {
    Manager *manager;

    if (data_020b8ba8 != NULL) {
        return 0;
    }
    manager = func_0204e330(sizeof(Manager));
    if (manager != NULL) {
        List_Init(&manager->unk_00);
        List_Init(&manager->unk_14);
    }
    data_020b8ba8 = manager;
    if (manager == NULL) {
        return 0;
    }
    return 1;
}
