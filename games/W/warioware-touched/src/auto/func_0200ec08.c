/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02018580();                            /* extern */
extern M2C_UNK data_020c6718;

void *func_0200ec08(void *arg0) {
    s32 var_r1;

    func_02018580();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6718;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r1;
    return arg0;
}
