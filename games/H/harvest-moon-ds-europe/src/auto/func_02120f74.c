#include "m2c.h"
s32 func_020c0bdc(void *);
void func_020ea1f8(s32, s32, s32);
void func_020ee4b0(s32, s32, s32);
s32 func_02118bdc(s32, s32);
s32 func_02118e2c(s32, s32);
typedef struct {
    s32 type, arg;
    u8 t[0xC];
    s32 x, y, z;
} E;
typedef struct {
    s32 pad;
    E e[10];
} S;
void func_02120f74(S *self, s32 arg1) {
    s32 i;
    for (i = 0; i < 10; i++) {
        E *e = &self->e[i];
        s32 r, t, p;
        if (e->type == 0) {
            continue;
        }
        r = func_020c0bdc(e->t);
        switch (e->type) {
            case 1:
                p = func_02118bdc(arg1, e->arg == 1 ? 1 : 0);
                if (p != 0) {
                    func_020ee4b0(p, e->x, e->y);
                }
                break;
            case 2:
                p = func_02118e2c(arg1, e->arg);
                if (p != 0) {
                    func_020ea1f8(p, e->x, e->y);
                }
                break;
        }
        if (r != 0) {
            e->type = 0;
            e->arg  = 0;
        }
    }
}
