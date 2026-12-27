#include "m2c.h"

s32 func_020127d8();                    /* extern */
extern M2C_UNK data_02115244;

s32 func_0205703c(M2C_UNK arg0) {
    if (func_020127d8(arg0, M2C_FIELD(&data_02115244, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
