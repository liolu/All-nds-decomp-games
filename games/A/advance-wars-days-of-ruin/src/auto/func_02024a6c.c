#include "m2c.h"

s32 func_02023f20();                         /* extern */

s32 func_02024a6c(M2C_UNK arg0) {
    if (func_02023f20() != 7) {
        return 1;
    }
    if (func_02023f20(arg0) != 6) {
        return 1;
    }
    return 0;
}
