/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6554();                      /* extern */
M2C_UNK func_020e6560();                      /* extern */

void func_020e6628(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x12);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, u16 *, 0x12) = (u16) (temp_r0 - 1);
        }
        if ((M2C_FIELD(arg0, s32 *, 8) != 0x19) && (M2C_FIELD(arg0, u16 *, 0x12) == 0)) {
            func_020e6560(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(arg0, u16 *, 0x10);
            func_020e6554(arg0);
        }
    }
}
