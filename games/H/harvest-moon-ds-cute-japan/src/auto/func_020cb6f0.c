#include "m2c.h"
typedef struct {
    u8 pad[0x2C];
    u16 a;
    u16 b;
} E;
typedef struct {
    s32 *p;
    s32 *q;
    E e[32];
} S;
void func_02137658(void *, s32, u16, s32);
void func_0213a168(u16, s32);
extern u8 data_022eb024[];
void func_020cb6f0(S *arg0) {
    s32 o;
    s32 v = arg0->p[1];
    s32 i;
    E *e;
    if (arg0->q != NULL) {
        o = arg0->q[1];
    } else {
        o = -1;
    }
    e = arg0->e;
    for (i = 0; i < 0x20; i++, e++) {
        if (e->a != 0x19) {
            if (e->b == v) {
                func_0213a168(e->a, 1);
            } else if (e->b != o) {
                func_02137658(data_022eb024, 4, e->a, 1);
            }
        }
    }
}
