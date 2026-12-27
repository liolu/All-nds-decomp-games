#include "m2c.h"
extern s32 func_020c1560(s32);
extern s32 func_020a4308(s32);
extern void func_020c8af8(s32, s32);
extern void func_02013fa8(void *, s32);
void func_02075b3c(u8 *s, s32 b) {
    if (func_020c1560(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_020a4308(0x81);
        func_020c8af8(x, (u16) func_020a4308(0x82));
    }
    func_02013fa8(s, b);
}
