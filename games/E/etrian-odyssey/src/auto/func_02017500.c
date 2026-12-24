/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020e8590;
extern M2C_UNK data_020e9520;

void func_02017500(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x3FU) {
        var_r0 = 0x3F;
    }
    M2C_FIELD(&data_020e8590, u32 *, 0x2C) = var_r0;
    ((s8 *) &data_020e9520)[var_r0]        = 1;
}
