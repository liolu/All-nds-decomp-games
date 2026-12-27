#include "m2c.h"

s32 func_02127420(M2C_UNK, s32);                    /* extern */
extern M2C_UNK data_021d52b4;

s32 func_020b33c8(M2C_UNK arg0) {
    if (func_02127420(arg0, M2C_FIELD(&data_021d52b4, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
