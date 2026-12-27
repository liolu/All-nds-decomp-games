#include "m2c.h"

s32 func_02017d14();                                /* extern */
M2C_UNK func_0203c0b8();                            /* extern */

s32 func_0203bd88(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xE) {
        func_0203c0b8(arg0, arg1);
        return 0;
    }
    return func_02017d14(arg0, arg1);
}
