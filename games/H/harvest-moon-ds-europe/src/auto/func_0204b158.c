#include "m2c.h"
s32 func_02144a94(s32, s32);
s32 func_02144f0c(s32, s32);
s32 func_021452c4(void);
s32 func_02145338(s32);
s32 func_021453c8(s32, s32);
struct E {
    s32 id;
    s32 a;
    s32 b;
};
struct K {
    s16 id;
    s8 v;
    s8 w;
};
void func_0204b158(s32 unused, struct E *tbl, struct K *keys, s32 n, s32 *outA, s32 *outB) {
    s32 cnt = 0;
    s32 i   = 0;
    s32 k, j;
    struct E *e;
    struct E *p = tbl;
    s32 t1, t2, t3, a;
    do {
        if (p->id < 0) {
            break;
        }
        i++;
        cnt++;
        p++;
    } while (i < 0x30);
    for (k = 0; k < n; k++) {
        for (j = 0; j < cnt; j++) {
            if (keys[k].id == tbl[j].id) {
                e  = &tbl[j];
                a  = e->a;
                t1 = func_02145338(*outA);
                t2 = func_02145338(a);
                t3 = func_02145338(a);
                func_02144a94(t1, func_02144a94(t2, func_02144f0c(func_021453c8(t3, func_02145338(keys[k].v)), 0x41200000)));
                *outA = func_021452c4();
                a     = e->b;
                t1    = func_02145338(*outB);
                t2    = func_02145338(a);
                t3    = func_02145338(a);
                func_02144a94(t1, func_02144a94(t2, func_02144f0c(func_021453c8(t3, func_02145338(keys[k].v)), 0x41200000)));
                *outB = func_021452c4();
                break;
            }
        }
    }
}
