#include "m2c.h"
typedef struct {
    u16 a;
    u16 n;
} H;
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x;
    H *h;
    E *e;
} S;
s32 func_02006380(s32 *, E *, u16 *);
E *func_020c1fc4(S *self, s32 arg1, ...) {
    u16 i;
    for (i = 0; i < self->h->n; i++) {
        E *e = &self->e[i];
        if (func_02006380(&arg1, e, &e->b) != 0) {
            return e;
        }
    }
    return NULL;
}
