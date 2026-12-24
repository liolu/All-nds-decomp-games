/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b515c;
extern M2C_UNK data_020b5178;

s32 func_020370d0(void) {
    s32 var_r0;

    var_r0 = -1;
    if (M2C_FIELD(&data_020b515c, s32 *, 4) == 0) {
        return -1;
    }
    if ((M2C_FIELD(&data_020b515c, u16 *, 0x18) & 0x10) && (M2C_FIELD(&data_020b515c, s32 *, 0xC) != 0)) {
        var_r0 = M2C_FIELD(&data_020b5178, s32 *, 0x10) + 4;
    }
    if (!(M2C_FIELD(&data_020b515c, u16 *, 0x18) & 0x20)) {
        return var_r0;
    }
    if (M2C_FIELD(&data_020b515c, s32 *, 0xC) != 0) {
        var_r0 = M2C_FIELD(&data_020b5178, s32 *, 0x10) + 2;
    }
    return var_r0;
}
