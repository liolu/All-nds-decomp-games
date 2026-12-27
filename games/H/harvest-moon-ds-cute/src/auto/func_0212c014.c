#include "m2c.h"
typedef struct T {
    u8 pad[0x68];
    struct T *next;
    s32 pad6c;
    u32 prio;
} T;
extern struct {
    s32 a;
    s32 b;
    T *head;
} data_022d090c;
void func_0212c014(T *t) {
    T *p;
    T *prev;
    T *head = data_022d090c.head;
    prev    = NULL;
    p       = head;
    while (p != NULL && p->prio < t->prio) {
        prev = p;
        p    = p->next;
    }
    if (prev == NULL) {
        t->next            = head;
        data_022d090c.head = t;
    } else {
        t->next    = prev->next;
        prev->next = t;
    }
}
