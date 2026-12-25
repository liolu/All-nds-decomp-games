/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02009edc();
s32 func_0200a1bc();
s32 func_0204f044(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 temp_r1;

    func_02009edc(arg0);
    if (func_0200a1bc(arg0, arg1) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x4C) = (M2C_FIELD(arg0, u8 *, 0x4C) & ~1) | (var_r0 & 1);
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x4C) << 0x1F) >> 0x1F) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0x24));
    return 1;
}
