#include "m2c.h"
s32 func_020b3758(void *);
void func_020dc71c(s32, s32, s32);
void func_020e08b0(s32, s32, s32);
s32 func_0210ba84(s32, s32);
s32 func_0210bcdc(s32, s32);
typedef struct {
    s32 type, arg;
    u8 t[0xC];
    s32 x, y, z;
} E;
typedef struct {
    s32 pad;
    E e[10];
} S;
void func_021152c4(S *self, s32 arg1) {
    s32 i;
    for (i = 0; i < 10; i++) {
        E *e = &self->e[i];
        s32 r, t, p;
        if (e->type == 0) {
            continue;
        }
        r = func_020b3758(e->t);
        switch (e->type) {
            case 1:
                p = func_0210ba84(arg1, e->arg == 1 ? 1 : 0);
                if (p != 0) {
                    func_020e08b0(p, e->x, e->y);
                }
                break;
            case 2:
                p = func_0210bcdc(arg1, e->arg);
                if (p != 0) {
                    func_020dc71c(p, e->x, e->y);
                }
                break;
        }
        if (r != 0) {
            e->type = 0;
            e->arg  = 0;
        }
    }
}
