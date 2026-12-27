#include "m2c.h"

s32 func_0205b1ac();                         /* extern */
s32 func_0205c130();                                /* extern */
extern M2C_UNK data_0216a424;

u8 func_0205b210(M2C_UNK arg0, s32 arg1) {
    if (func_0205c130() == 0) {
        return 0U;
    }
    if (arg1 > func_0205b1ac(arg0)) {
        return 0U;
    }
    return M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0216a424 + (arg1 * 4))), u8 *, 5);
}
