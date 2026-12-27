#include "m2c.h"

s32 func_02010de0();                    /* extern */
extern M2C_UNK data_020f57fc;

s32 func_02035e68(M2C_UNK arg0) {
    if (func_02010de0(arg0, M2C_FIELD(&data_020f57fc, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
