#include "m2c.h"
u8 *func_020c4d34(s32);
void func_020fde38(void *, s32, s32, s32, s32, s32, s32);
void func_020fa154(u8 *arg0, s32 *arg1) {
    u8 *p;
    arg0[0xE] = 0;
    p         = func_020c4d34(arg1[1]);
    func_020fde38(arg1, p[0] * 2 + 1, p[1] * 2 + 1, 2, 2, 0, 0xFF);
}
