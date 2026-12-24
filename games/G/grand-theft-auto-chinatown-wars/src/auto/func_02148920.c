/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02147cac();
s32 func_02147d0c();
M2C_UNK func_02147da0();
M2C_UNK func_0214808c();
s32 func_0214869c();
void *func_021487d8();
M2C_UNK func_021488e8();
M2C_UNK func_02148c20();
M2C_UNK func_02148db0();
M2C_UNK func_02148e74();
void func_02148920(void *arg0) {
    s32 sp10[6];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;
    void *temp_r0_2;
    func_02147da0(*((s32 *) (((s8 *) arg0) + 0x10)), sp10);
    if ((*((s32 *) (((s8 *) sp10) + 4))) == 0) {
        func_02148c20();
    }
    func_02148db0(arg0, sp10);
    if ((*((s32 *) (((s8 *) arg0) + 0))) != 0) {
        *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
    } else {
        temp_r0                          = func_0214869c(arg0, sp10);
        *((s32 *) (((s8 *) arg0) + 0xC)) = temp_r0;
        if (temp_r0 == 0) {
            func_02148c20();
        }
    }
    temp_r0_2                     = func_021487d8(arg0, sp10, sp0);
    *((s32 *) (((s8 *) sp0) + 4)) = (((*((u8 *) (((s8 *) temp_r0_2) + 3))) << 0x10) |
                                     ((*((u8 *) (((s8 *) temp_r0_2) + 1))) | ((*((u8 *) (((s8 *) temp_r0_2) + 2))) << 8))) |
                                    ((*((u8 *) (((s8 *) temp_r0_2) + 4))) << 0x18);
    func_02147cac(func_02147d0c(temp_r0_2 + 5, sp8), spC);
    func_0214808c(arg0, sp10, temp_r0_2);
    func_021488e8(arg0, *((s32 *) spC), *((s32 *) sp0));
    func_02148e74(arg0, sp10, (*((s32 *) sp10)) + (*((s32 *) sp8)));
}
