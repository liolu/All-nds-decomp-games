/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020279cc();
void func_ov002_020dcbd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 var_r5;
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, u8 *, 0x30) = (u8) arg1;
    M2C_FIELD(arg0, u8 *, 0x31) = (u8) arg2;
    var_r6                      = arg4;
    if (arg3 > (s32) M2C_FIELD(arg0, u8 *, 0x2C)) {
        return;
    }
    temp_r0 = arg3 + var_r6;
    if (temp_r0 > (s32) M2C_FIELD(arg0, u8 *, 0x2C)) {
        var_r6 -= temp_r0 - M2C_FIELD(arg0, u8 *, 0x2C);
    }
    var_r5 = 0;
    do {
        func_020279cc(M2C_FIELD(arg0, s32 *, 0x40), var_r6, 1, (s32) M2C_FIELD(arg0, u8 *, 0x30),
                      M2C_FIELD(arg0, u8 *, 0x31) + var_r5, 0x20,
                      arg3 + ((M2C_FIELD(arg0, u8 *, 0x2C) * var_r5) + M2C_FIELD(arg0, u16 *, 0x28)),
                      M2C_FIELD(arg0, s32 *, 0x48));
        var_r5 += 1;
    } while ((u32) var_r5 < 2U);
}
