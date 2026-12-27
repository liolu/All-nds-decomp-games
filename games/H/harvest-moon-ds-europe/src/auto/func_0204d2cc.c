#include "m2c.h"
extern s32 func_0204d2ac(void *, s32);
typedef struct {
    u8 p[0x1f00];
    u8 a[0x54];
    s32 n;
} S;
void func_0204d2cc(S *s) {
    s32 i;
    s->n = 0;
    for (i = 0; i < 0x54; i++) {
        s->a[i] = func_0204d2ac(s, i);
        if (s->a[i]) {
            s->n++;
        }
    }
}
