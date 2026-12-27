#include "m2c.h"

s32 func_020127c0();                    /* extern */
extern M2C_UNK data_02115244;

s32 func_02057060(M2C_UNK arg0) {
    if (func_020127c0(arg0, M2C_FIELD(&data_02115244, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
