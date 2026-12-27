#include "m2c.h"
extern s32 func_020c0260(s32);
extern s32 func_020a2ffc(s32);
extern void func_020c77d4(s32, s32);
extern void func_02013efc(void *, s32);
void func_02075144(u8 *s, s32 b) {
    if (func_020c0260(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_020a2ffc(0x81);
        func_020c77d4(x, (u16) func_020a2ffc(0x82));
    }
    func_02013efc(s, b);
}
