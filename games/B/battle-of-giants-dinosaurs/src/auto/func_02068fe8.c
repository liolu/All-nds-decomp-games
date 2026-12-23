/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205b4e0();                            /* extern */

void *func_02068fe8(void *arg0) {
    func_0205b4e0();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) (M2C_FIELD(arg0, u8 *, 0x20) & ~1);
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) (M2C_FIELD(arg0, u8 *, 0x20) & ~2);
    return arg0;
}
