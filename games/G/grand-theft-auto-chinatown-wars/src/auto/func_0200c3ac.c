/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c3ac(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, u8 *, 0xD) =
        (u8) ((M2C_FIELD(arg0, u8 *, 0xD) & ~0x80) | (u8) (((u32) (M2C_FIELD(arg1, u8 *, 0xD) << 0x18) >> 0x1F) << 7));
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 0xF);
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(arg1, u8 *, 0xE);
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
    var_r0                     = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c3ac(var_r0, arg1);
    }
    return var_r0;
}
