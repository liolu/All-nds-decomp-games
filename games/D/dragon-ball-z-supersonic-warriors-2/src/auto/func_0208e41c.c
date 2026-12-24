/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d926c;
extern s32 data_020d9270;
extern M2C_UNK data_020d9274;

void func_0208e41c(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r1;

    var_r1 = arg1;
    if ((arg0 >= -0x640) && (arg0 <= 0x640)) {
        M2C_FIELD(&data_020d9274, s16 *, 2) = (s16) arg0;
    }
    if (var_r1 < -0x640) {
        var_r1 = -0x640;
    } else if (var_r1 > 0x640) {
        var_r1 = 0x640;
    }
    M2C_FIELD(&data_020d9274, s16 *, 0xA) = (s16) var_r1;
    M2C_FIELD(&data_020d9274, s16 *, 6)   = arg2;
    M2C_FIELD(&data_020d9274, s8 *, 0xD)  = 0x64;
    data_020d926c                         = 1;
    data_020d9270                         = 0;
}
