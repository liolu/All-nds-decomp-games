#include "m2c.h"
u8 *func_020c06b0(s32);
void func_020f9768(void *, s32, s32, s32, s32, s32, s32);
void func_020f5ae4(u8 *arg0, s32 *arg1) {
    u8 *p;
    arg0[0xE] = 0;
    p         = func_020c06b0(arg1[1]);
    func_020f9768(arg1, p[0] * 2 + 1, p[1] * 2 + 1, 2, 2, 0, 0xFF);
}
