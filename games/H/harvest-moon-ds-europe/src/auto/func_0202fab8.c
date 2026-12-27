#include "m2c.h"
typedef struct {
    u8 p[0x24];
    s32 a, b, c, d;
} S;
extern void func_0202fb1c(S *, s32, void *);
void func_0202fab8(S *s, s32 a, s32 b, s32 fmt, ...) {
    s->a = a;
    s->b = b;
    s->c = 0;
    s->d = 0;
    func_0202fb1c(s, fmt, (void *) (((u32) &fmt & ~3) + 4));
}
