/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
M2C_UNK func_020253bc();             /* extern */

void func_0208b57c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    spC = arg1;
    func_020253bc(M2C_FIELD(arg0, s32 *, 0xC) + 0x88, &spC, 0xE);
    sp8 = arg2;
    func_020253bc(M2C_FIELD(arg0, s32 *, 0xC) + 0x88, &sp8, 0xE);
    sp4 = arg3;
    func_020253bc(M2C_FIELD(arg0, s32 *, 0xC) + 0x88, &sp4, 0xE);
    sp0 = arg4;
    func_020253bc(M2C_FIELD(arg0, s32 *, 0xC) + 0x88, &sp0, 0xE);
    func_0202418c(arg1, 0);
    func_0202418c(arg2, 0);
    func_0202418c(arg3, 0);
    func_0202418c(arg4, 0);
    M2C_FIELD((arg0 + (arg5 * 4)), s32 *, 0x14) = 0;
}
