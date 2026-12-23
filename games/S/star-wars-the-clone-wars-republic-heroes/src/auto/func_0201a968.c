/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020810c0();               /* extern */
M2C_UNK func_02081dd4();                    /* extern */

void func_0201a968(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        temp_r2 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_r2 != M2C_FIELD(arg0, s32 *, 0x28)) {
            func_020810c0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (temp_r2 * 4)), s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC),
                          M2C_FIELD(arg0, s32 *, 0) + 0x48);
        }
        temp_r2_2 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_r2_2 != M2C_FIELD(arg0, s32 *, 0x2C)) {
            func_020810c0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (temp_r2_2 * 4)), s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC),
                          M2C_FIELD(arg0, s32 *, 0) + 0x50);
        }
        temp_r2_3 = M2C_FIELD(arg1, s32 *, 8);
        if (temp_r2_3 != M2C_FIELD(arg0, s32 *, 0x30)) {
            func_020810c0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (temp_r2_3 * 4)), s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC),
                          M2C_FIELD(arg0, s32 *, 0) + 0x58);
        }
        func_02081dd4(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0xC));
    }
}
