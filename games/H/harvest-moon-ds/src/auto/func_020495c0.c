#include "m2c.h"
s32 _fadd(s32, s32);
s32 _fdiv(s32, s32);
s32 _ffix(void);
s32 _fflt(s32);
s32 _fmul(s32, s32);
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
void func_020495c0(s32 unused, struct E *tbl, struct K *keys, s32 n, s32 *outA, s32 *outB) {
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
                t1 = _fflt(*outA);
                t2 = _fflt(a);
                t3 = _fflt(a);
                _fadd(t1, _fadd(t2, _fdiv(_fmul(t3, _fflt(keys[k].v)), 0x41200000)));
                *outA = _ffix();
                a     = e->b;
                t1    = _fflt(*outB);
                t2    = _fflt(a);
                t3    = _fflt(a);
                _fadd(t1, _fadd(t2, _fdiv(_fmul(t3, _fflt(keys[k].v)), 0x41200000)));
                *outB = _ffix();
                break;
            }
        }
    }
}
