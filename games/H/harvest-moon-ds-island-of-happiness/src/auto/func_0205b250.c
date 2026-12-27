#include "m2c.h"

s32 func_0205b1ac();                         /* extern */
s32 func_0205c130();                                /* extern */
extern M2C_UNK data_0216a424;

s32 func_0205b250(M2C_UNK arg0, s32 arg1) {
    if (func_0205c130() == 0) {
        return 0;
    }
    if (arg1 > func_0205b1ac(arg0)) {
        return 0;
    }
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0216a424 + (arg1 * 4))), u8 *, 5) == 2) {
        return 1;
    }
    return 0;
}
