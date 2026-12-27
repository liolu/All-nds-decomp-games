#include "m2c.h"

s32 func_020ada6c();                                /* extern */
s32 func_020adabc(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020adad4(M2C_UNK arg0, M2C_UNK arg1) {
    if ((func_020ada6c() != 0) && (func_020adabc(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
