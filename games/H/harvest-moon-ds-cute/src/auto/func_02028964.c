#include "m2c.h"
extern s32 func_020b08d8(s32);
extern void func_020025b0(s32, s32, s32 *, s32);
extern void func_02013a64(void *, s32);
typedef struct {
    s32 a, b, c;
    u8 p[0x3218 - 12];
    s32 d;
} S;
void func_02028964(S *s, s32 b) {
    s32 sp0[5];
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (s->d != s->b) {
        sp0[0] = 0;
        func_020025b0(s->c, s->d, sp0, 0);
        return;
    }
    func_02013a64(s, b);
}
