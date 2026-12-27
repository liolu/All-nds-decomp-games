#include "m2c.h"

s32 func_02039a80();                         /* extern */
s32 func_0203aa60();                                /* extern */
extern M2C_UNK data_0214f734;

s32 func_02039b24(M2C_UNK arg0, s32 arg1) {
    if (func_0203aa60() == 0) {
        return 0;
    }
    if (arg1 > func_02039a80(arg0)) {
        return 0;
    }
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0214f734 + (arg1 * 4))), u8 *, 5) == 2) {
        return 1;
    }
    return 0;
}
