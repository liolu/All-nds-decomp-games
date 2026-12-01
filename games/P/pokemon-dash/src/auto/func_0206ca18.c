/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto -flag no-opt_arithtransformation */
#include "m2c.h"
typedef struct Sl {
    s32 sz;
    s32 a;
    s32 b;
    s32 c;
} Sl;
typedef struct T {
    u8 p[4];
    s32 n;
    u8 p8[8];
    Sl *sl;
} T;
typedef struct W {
    s32 x;
    s32 y;
    s32 z;
} W;
extern T *data_020d6094[];
extern u32 _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(u32);
s32 func_0206ca18(s32 id, W *a, u32 b) {
    u32 irq = _ZN3IRQ7DisableEv();
    T *t    = data_020d6094[id];
    Sl *s;
    s32 n;
    s32 i;
    a = (W *) (((u32) a + 0x1f) & ~0x1f);
    n = t->n;
    b = b & ~0x1f;
    i = 0;
    if (i < n) {
        s = t->sl;
        do {
            if (s->sz < 0) {
                s->sz = b - (u32) a;
                a->x  = 0;
                a->y  = 0;
                a->z  = s->sz;
                s->a  = (s32) a;
                s->b  = (s32) a;
                s->c  = 0;
                _ZN3IRQ7RestoreEj(irq);
                return i;
            }
            i++;
            s++;
        } while (i < n);
    }
    _ZN3IRQ7RestoreEj(irq);
    return -1;
}
