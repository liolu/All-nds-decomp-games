#include "m2c.h"

s32 func_020c8eb0(s32, M2C_UNK);                    /* extern */
s32 func_020c91fc(s32);                             /* extern */
extern s32 data_021cba90;

s32 func_020c92b0(M2C_UNK arg0) {
    if (func_020c8eb0(func_020c91fc(data_021cba90), arg0) != 0) {
        return 1;
    }
    return 0;
}
