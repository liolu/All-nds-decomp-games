#include "m2c.h"
extern s32 func_020c5ed4(s32);
extern void func_02004614(s32, s32, s32 *, s32);
extern void func_020167c4(void *, s32);
typedef struct {
    s32 a, b, c;
    u8 p[0x5c38 - 12];
    s32 d;
} S;
void func_020347ac(S *s, s32 b) {
    s32 sp0[5];
    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (s->d != s->b) {
        sp0[0] = 0;
        func_02004614(s->c, s->d, sp0, 0);
    }
    func_020167c4(s, b);
}
