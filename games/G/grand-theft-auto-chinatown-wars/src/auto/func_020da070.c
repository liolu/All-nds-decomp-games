/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */

void func_020da070(s32 arg0, void *arg1) {
    u16 temp_r1;
    u16 temp_r1_2;
    u16 temp_r1_3;

    func_01fff78c();
    temp_r1 = M2C_FIELD(arg1, u16 *, 0x10);
    if ((s32) (0x1F & temp_r1) < 0x1F) {
        M2C_FIELD(arg1, u16 *, 0x10) = (u16) (temp_r1 + 1);
    }
    temp_r1_2 = M2C_FIELD(arg1, u16 *, 0x10);
    if ((s32) ((s32) (0x3E0 & temp_r1_2) >> 5) < 0x1F) {
        M2C_FIELD(arg1, u16 *, 0x10) = (u16) (temp_r1_2 + 0x20);
    }
    temp_r1_3 = M2C_FIELD(arg1, u16 *, 0x10);
    if ((s32) ((s32) (0x7C00 & temp_r1_3) >> 0xA) < 0x1F) {
        M2C_FIELD(arg1, u16 *, 0x10) = (u16) (temp_r1_3 + 0x400);
    }
}
