#include "m2c.h"
extern s32 func_020b08d8(s32);
extern s32 func_02093994(s32);
extern void func_020b4490(s32, s32);
extern void func_02012008(void *, s32);
void func_020689b4(u8 *s, s32 b) {
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_02093994(0xb7);
        func_020b4490(x, (u16) func_02093994(0xb8));
    }
    func_02012008(s, b);
}
