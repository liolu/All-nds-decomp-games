/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cc08();                            /* extern */

void *func_020997e8(void *arg0) {
    void *temp_r1;

    func_0200cc08();
    temp_r1                         = arg0 + 0x2C;
    M2C_FIELD(temp_r1, s32 *, 8)    = 0;
    M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x20) = 0x1000;
    M2C_FIELD(arg0, u8 *, 2)        = (u8) (0xF0 & M2C_FIELD(arg0, u8 *, 2));
    return arg0;
}
