/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct S {
    u8 p0[0xC];
    u8 f0c[4];
    u32 flags;
    u32 pad;
    void *q;
} S;
typedef struct Q {
    u8 p[0x14];
    s32 v;
} Q;
extern void func_02005598(void *);
extern void func_02009e88(void *, s32);
extern void func_0200a628(void);
extern s32 func_0200a6bc(void *);
extern u32 func_02006e9c(void);
extern void func_02006eb0(u32);
void func_0200a3e0(S *s, s32 a) {
    s32 b;
    if (s->flags & 0x100) {
        b = 1;
    } else {
        b = 0;
    }
    if (b != 0) {
        u32 *fp = &s->flags;
        u32 t   = *fp;
        void *q = s->q;
        *fp     = t & ~0x100;
        func_02009e88(q, a);
        if (func_0200a6bc(s) == 0) {
            return;
        }
        func_0200a628();
        return;
    } else {
        Q *q    = (Q *) s->q;
        u32 irq = func_02006e9c();
        u32 *fp;
        q->v = a;
        fp   = &s->flags;
        *fp  = *fp & ~0x200;
        func_02005598(s->f0c);
        func_02006eb0(irq);
    }
}
