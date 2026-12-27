#include "m2c.h"
typedef struct {
    u8 p[0x24];
    s32 a, b, c, d;
} S;
extern void func_02026f38(S *, s32, void *);
void func_02026ed4(S *s, s32 a, s32 b, s32 fmt, ...) {
    s->a = a;
    s->b = b;
    s->c = 0;
    s->d = 0;
    func_02026f38(s, fmt, (void *) (((u32) &fmt & ~3) + 4));
}
