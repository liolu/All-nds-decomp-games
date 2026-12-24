#include "m2c.h"

s32 func_0204c160();                                /* extern */
s32 func_0204c5a4();                    /* extern */

s32 func_0204c5fc(void *arg0, M2C_UNK arg1) {
    if (func_0204c160() != 0) {
        return 1;
    }
    if (func_0204c5a4(M2C_FIELD(arg0, s32 *, 8), arg1) != 0) {
        return 1;
    }
    return 0;
}
