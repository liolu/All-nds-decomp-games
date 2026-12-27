#include "m2c.h"

s32 func_020b0b40(s32, M2C_UNK);                    /* extern */
s32 func_020b0e84(s32);                             /* extern */
extern s32 data_021cfa1c;

s32 func_020b0f38(M2C_UNK arg0) {
    if (func_020b0b40(func_020b0e84(data_021cfa1c), arg0) != 0) {
        return 1;
    }
    return 0;
}
