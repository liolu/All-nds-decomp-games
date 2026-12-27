#include "m2c.h"
typedef struct T {
    u8 pad[0x68];
    struct T *next;
} T;
extern struct {
    s32 a;
    s32 b;
    T *head;
} data_022d090c;
void func_0212c074(T *t) {
    T *prev = NULL;
    T *p;
    for (p = data_022d090c.head; p != NULL && p != t; p = p->next) {
        prev = p;
    }
    if (prev == NULL) {
        data_022d090c.head = t->next;
    } else {
        prev->next = t->next;
    }
}
