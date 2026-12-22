#include "m2c.h"

extern M2C_UNK data_020ffe58;

s32 func_0207a270(s32 arg0, void *arg1) {
    s32 var_r3;

    var_r3                    = 0;
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    if (M2C_FIELD(&data_020ffe58, u16 *, 0x44) & 0x10) {
        M2C_FIELD(arg1, s32 *, 0) = arg0;
        var_r3                    = 1;
    } else if (M2C_FIELD(&data_020ffe58, u16 *, 0x44) & 0x20) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) (0 - arg0);
        var_r3                    = 1;
    }
    if (M2C_FIELD(&data_020ffe58, u16 *, 0x44) & 0x80) {
        M2C_FIELD(arg1, s32 *, 4) = arg0;
        var_r3                    = 1;
    } else if (M2C_FIELD(&data_020ffe58, u16 *, 0x44) & 0x40) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) (0 - arg0);
        var_r3                    = 1;
    }
    return var_r3;
}
