/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a6a00();                                /* extern */
s32 func_020c6818(void *, M2C_UNK, void *);         /* extern */

s32 func_020c67a8(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_020a6a00() == 4) && !(M2C_FIELD(arg2, s32 *, 0x64) & 0x400) && (M2C_FIELD(arg2, s32 *, 0x44) != 0x19) &&
        !(M2C_FIELD(arg0, s32 *, 0xE7B8) & 0x01000000)) {
        var_r4 = func_020c6818(arg0, arg1, arg2);
    }
    return var_r4;
}
