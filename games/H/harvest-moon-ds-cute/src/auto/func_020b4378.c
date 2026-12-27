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
void func_02119288(void *, s32, u16, s32);
void func_0211b838(u16, s32);
extern u8 data_022cb974[];
void func_020b4378(S *arg0) {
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
                func_0211b838(e->a, 1);
            } else if (e->b != o) {
                func_02119288(data_022cb974, 4, e->a, 1);
            }
        }
    }
}
