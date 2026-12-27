#include "m2c.h"

s32 func_021046d8();           /* extern */
extern M2C_UNK data_0227ee00;

s32 func_02103dbc(M2C_UNK arg0) {
    if (func_021046d8(M2C_FIELD(&data_0227ee00, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
