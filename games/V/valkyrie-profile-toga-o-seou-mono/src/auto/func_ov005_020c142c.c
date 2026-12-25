/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov005_020c39c8();
void func_02007120();
void func_ov005_020c142c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    u16 temp_r2_2;
    u16 var_r0;
    void *temp_r2;

    func_ov005_020c39c8(arg0, arg1);
    temp_r2                        = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + ((arg2 - 1) * 4)), void **, 0x13C);
    M2C_FIELD(arg0, void **, 0x20) = temp_r2;
    M2C_FIELD(arg0, s8 *, 0x4B)    = 1;
    M2C_FIELD(arg0, u16 *, 0x48)   = 0U;
    M2C_FIELD(arg0, s8 *, 0x4C)    = 0;
    temp_r2_2                      = M2C_FIELD(temp_r2, u16 *, 0x6A);
    if (arg3 == 0) {
        if ((s32) temp_r2_2 < 0x100) {
            M2C_FIELD(arg0, u16 *, 0x48) = 0x10U;
            M2C_FIELD(arg0, s8 *, 0x4C)  = 1;
        }
    } else {
        if ((arg3 == 1) && ((s32) temp_r2_2 < 0x100)) {
            var_r0 = 0x10;
        } else {
            var_r0 = arg3 - 1;
        }
        M2C_FIELD(arg0, u16 *, 0x48) = var_r0;
        M2C_FIELD(arg0, s8 *, 0x4C)  = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = ((!((temp_r2_2 != 0x84) && (temp_r2_2 != 0x175))) ? -0x48000 : 0);
    var_r2                       = arg0;
    for (var_r1 = 0; var_r1 < 4; var_r1 += 1) {
        M2C_FIELD(var_r2, s32 *, 0x2D4) = 0;
        M2C_FIELD(var_r2, s32 *, 0x2D8) = 0;
        M2C_FIELD(var_r2, s32 *, 0x2DC) = 0;
        var_r2 += 0xC;
    }
    M2C_FIELD(arg0, s32 *, 0x304) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    func_02007120(0, arg0 + 0x50, 0x280);
    M2C_FIELD(arg0, s8 *, 0x30F) = 0;
    M2C_FIELD(arg0, s8 *, 0x310) = 0;
    M2C_FIELD(arg0, s8 *, 0x311) = 0;
    M2C_FIELD(arg0, s8 *, 0x312) = 0;
    M2C_FIELD(arg0, s8 *, 0x313) = 0;
}
