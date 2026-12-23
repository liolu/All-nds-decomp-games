/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020183b0();                 /* extern */

void func_020183c8(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        temp_r2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x18) * 4)), s32 *, 0x30);
        if (temp_r2 >= 0) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= temp_r2) {
                func_020183b0(arg0, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        }
    }
}
