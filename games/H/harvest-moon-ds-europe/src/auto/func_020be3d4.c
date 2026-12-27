#include "m2c.h"

s32 func_020bdfd4(s32, M2C_UNK);                    /* extern */
s32 func_020be320(s32);                             /* extern */
extern s32 data_021c0e90;

s32 func_020be3d4(M2C_UNK arg0) {
    if (func_020bdfd4(func_020be320(data_021c0e90), arg0) != 0) {
        return 1;
    }
    return 0;
}
