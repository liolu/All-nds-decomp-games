/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d9264;
extern s32 data_020d9268;
extern M2C_UNK data_020d9274;

void func_0208e6b0(s32 arg0, s8 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (data_020d9264 != 0) {
        return;
    }
    if (var_r0 < -0x640) {
        var_r0 = -0x640;
    } else if (var_r0 > 0x640) {
        var_r0 = 0x640;
    }
    M2C_FIELD(&data_020d9274, s16 *, 0xE)  = (s16) var_r0;
    M2C_FIELD(&data_020d9274, s8 *, 0xC)   = 0x64;
    M2C_FIELD(&data_020d9274, s16 *, 0x12) = (s16) M2C_FIELD(&data_020d9274, s16 *, 0);
    M2C_FIELD(&data_020d9274, s8 *, 0x16)  = arg1;
    data_020d9268                          = 1;
}
