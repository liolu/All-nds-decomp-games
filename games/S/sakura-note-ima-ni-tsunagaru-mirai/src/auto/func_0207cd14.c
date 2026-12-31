/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Slot;

typedef struct {
    s32 a;
    s32 b;
    s32 pad;
    Slot s[4];
} Ctl;

s32 func_0204441c(void *p, s32 x, s32 y, s32 z, s32 w, s32 v, s32 u);
void func_0207c740(Ctl *c, s32 i, s32 k, s32 r);
void func_02042ae0(void *p);
void *func_020565f4(void *p);
extern s32 data_021c0648;
extern s32 data_021c1518;

void func_0207cd14(Ctl *arg0) {
    s32 cookie;
    s32 i;
    s32 ret;
    Slot *ent;

    cookie = *(s32 *) ((u8 *) func_020565f4(&data_021c1518) + 0x1c);
    i = 0;
    ent = (Slot *) arg0;
    do {
        if (ent[1].a >= 0) {
            ret = func_0204441c(&data_021c0648, ent[1].a, 0, 1, arg0->a, arg0->b, 0);
            func_0207c740(arg0, i, cookie, ret);
        }
        ent[1].a = -1;
        ent[1].b = -1;
        ent[1].c = -1;
        i++;
        ent++;
    } while (i < 4);
    func_02042ae0(&data_021c0648);
}
