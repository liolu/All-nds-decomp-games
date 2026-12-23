#include "m2c.h"

s32 func_ov007_020c0508(M2C_UNK);                   /* extern */

s32 func_ov007_020c0138(void *arg0, M2C_UNK arg1) {
    if (func_ov007_020c0508(arg1) == 1) {
        return 1;
    }
    return 0;
}
