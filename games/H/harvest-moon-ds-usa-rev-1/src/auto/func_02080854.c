#include "m2c.h"
extern s32 func_020c8c8c(s32);
extern s32 func_020abe3c(s32);
extern void func_020cc7dc(s32, s32);
extern void func_0201779c(void *, s32);
void func_02080854(u8 *s, s32 b) {
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_020abe3c(0x81);
        func_020cc7dc(x, (u16) func_020abe3c(0x82));
    }
    func_0201779c(s, b);
}
