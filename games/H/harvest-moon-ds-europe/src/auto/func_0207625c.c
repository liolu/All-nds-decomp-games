#include "m2c.h"
extern s32 func_020bddb0(s32);
extern s32 func_020a0f58(s32);
extern void func_020c1900(s32, s32);
extern void func_02018390(void *, s32);
void func_0207625c(u8 *s, s32 b) {
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_020a0f58(0x81);
        func_020c1900(x, (u16) func_020a0f58(0x82));
    }
    func_02018390(s, b);
}
