#include "m2c.h"
extern s32 func_020c1560(s32);
extern void func_02004270(s32, s32, s32 *, s32);
extern void func_02014564(void *, s32);
typedef struct {
    s32 a, b, c;
    u8 p[0x3218 - 12];
    s32 d;
} S;
void func_0202cbb0(S *s, s32 b) {
    s32 sp0[5];
    if (func_020c1560(0) != 0) {
        return;
    }
    if (s->d != s->b) {
        sp0[0] = 0;
        func_02004270(s->c, s->d, sp0, 0);
        return;
    }
    func_02014564(s, b);
}
