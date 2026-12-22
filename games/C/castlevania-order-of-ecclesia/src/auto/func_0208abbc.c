#include "m2c.h"

extern M2C_UNK data_020ffd48;
extern M2C_UNK data_020ffd5c;

s16 func_0208abbc(u32 arg0, s32 arg1) {
    M2C_UNK *var_r1;
    s16 var_r2;

    var_r1 = &data_020ffd48;
    var_r2 = 0;
    if (arg1 & 0x80) {
        var_r1 = &data_020ffd5c;
    }
    switch (arg0) {
        default:
            break;
        case 0:
            var_r2 = M2C_FIELD(var_r1, s16 *, 0);
            break;
        case 1:
            var_r2 = M2C_FIELD(var_r1, s16 *, 2);
            break;
        case 2:
            var_r2 = M2C_FIELD(var_r1, s16 *, 4);
            break;
        case 3:
            var_r2 = M2C_FIELD(var_r1, s16 *, 6);
            break;
        case 4:
            var_r2 = M2C_FIELD(var_r1, s16 *, 8);
            break;
        case 5:
            var_r2 = M2C_FIELD(var_r1, s16 *, 0xA);
            break;
        case 6:
            var_r2 = M2C_FIELD(var_r1, s16 *, 0xC);
            break;
    }
    return var_r2;
}
