/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_020bcc00;

void func_ov005_020c1cc4(s8 *arg0) {
    s8 *var_r2;
    s32 var_r3;

    var_r3                       = (s32) (0);
    var_r2                       = (s8 *) (arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60));
    do {
        M2C_FIELD(var_r2, s32 *, 0)  = (s32) (0);
        M2C_FIELD(var_r2, s32 *, 4)  = (s32) (0);
        M2C_FIELD(var_r2, s16 *, 8)  = (s16) (0);
        M2C_FIELD(var_r2, s8 *, 0xA) = (s8) (0);
        var_r3 += 1;
        M2C_FIELD(var_r2, s8 *, 0xB) = (s8) (0);
        var_r2 += 0xC;
    } while (var_r3 < 8);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x84)  = (s8) (0);
}
}
