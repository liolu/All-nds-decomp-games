/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 c, d;
    u16 c2, d2;
    s32 x8, xc, x10;
    u16 e;
    u8 f, g, h, i;
} T;
static inline void Set(T *s, u16 a, u16 b) {
    s->c  = a;
    s->d  = b;
    s->c2 = a >> 1;
    s->d2 = b >> 1;
}
void func_0205c95c(T *s) {
    __builtin__clear(s, sizeof(*s));
    s->x8  = 0;
    s->xc  = 0;
    s->x10 = 0x1000;
    s->f   = 0;
    s->g   = 0;
    s->e   = 0x1000;
    s->h   = 1;
    s->i   = 1;
    Set(s, 0x6318, 0x2108);
}
