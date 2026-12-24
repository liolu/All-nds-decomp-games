#include "m2c.h"

s32 *func_02095ce8();                        /* extern */

s32 func_02095d10(M2C_UNK arg0) {
    if (func_02095ce8() == NULL) {
        return 0;
    }
    return *func_02095ce8(arg0);
}
