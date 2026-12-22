#include "m2c.h"

extern M2C_UNK data_020ffc58;

s32 func_02051b08(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xC8), s32 *, 0xD0) & 0x04000000) {
        var_r0 = 0x1000;
    }
    return var_r0;
}
