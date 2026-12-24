/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d9264;
extern s32 data_020d9268;
extern M2C_UNK data_020d9274;

void func_0208e720(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r1;

    var_r1 = arg1;
    if ((arg0 >= -0x640) && (arg0 <= 0x640)) {
        M2C_FIELD(&data_020d9274, s16 *, 0) = (s16) arg0;
    }
    if (var_r1 < -0x640) {
        var_r1 = -0x640;
    } else if (var_r1 > 0x640) {
        var_r1 = 0x640;
    }
    M2C_FIELD(&data_020d9274, s16 *, 8)  = (s16) var_r1;
    M2C_FIELD(&data_020d9274, s16 *, 4)  = arg2;
    M2C_FIELD(&data_020d9274, s8 *, 0xC) = 0x64;
    data_020d9264                        = 1;
    data_020d9268                        = 0;
}
