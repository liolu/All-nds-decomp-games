#include "m2c.h"

s32 func_ov007_020c0598(M2C_UNK);                   /* extern */

s32 func_ov007_020c01b8(void *arg0, M2C_UNK arg1) {
    if (func_ov007_020c0598(arg1) == 1) {
        return 1;
    }
    return 0;
}
