#include "m2c.h"

s32 func_02017be0();     /* extern */
extern M2C_UNK data_020f91f8;

s32 func_02046d74(M2C_UNK arg0) {
    if (func_02017be0(arg0, &data_020f91f8, 8) == 0) {
        return 1;
    }
    return 0;
}
