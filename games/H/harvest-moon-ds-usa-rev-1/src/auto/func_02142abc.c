#include "m2c.h"
typedef struct T {
    u8 pad[0x68];
    struct T *next;
} T;
extern struct {
    s32 a;
    s32 b;
    T *head;
} data_022c9d98;
void func_02142abc(T *t) {
    T *prev = NULL;
    T *p;
    for (p = data_022c9d98.head; p != NULL && p != t; p = p->next) {
        prev = p;
    }
    if (prev == NULL) {
        data_022c9d98.head = t->next;
    } else {
        prev->next = t->next;
    }
}
