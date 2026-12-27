#include "m2c.h"
typedef struct T {
    u8 pad[0x64];
    s32 x64;
    struct T *next;
} T;
extern struct {
    s32 a;
    s32 b;
    T *head;
} data_022c9d98;
T *func_02142f44(void) {
    T *p;
    for (p = data_022c9d98.head; p != NULL && p->x64 != 1; p = p->next) {
    }
    return p;
}
