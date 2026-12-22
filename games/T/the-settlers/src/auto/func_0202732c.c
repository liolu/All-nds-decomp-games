#include "m2c.h"

s32 func_020272bc();                                /* extern */
s32 func_0204bfe4();                /* extern */

s32 func_0202732c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020272bc() == 0) {
        return 0;
    }
    if (func_0204bfe4(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
