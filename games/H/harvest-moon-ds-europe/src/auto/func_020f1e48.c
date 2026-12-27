#include "m2c.h"
u8 *func_020bc0bc(s32);
void func_020ee5a0(void *, s32, s32, s32, s32, s32, s32);
void func_020f1e48(u8 *arg0, s32 *arg1) {
    u8 *p;
    arg0[0xE] = 0;
    p         = func_020bc0bc(arg1[1]);
    func_020ee5a0(arg1, p[0] * 2 + 1, p[1] * 2 + 1, 2, 2, 0, 0xFF);
}
