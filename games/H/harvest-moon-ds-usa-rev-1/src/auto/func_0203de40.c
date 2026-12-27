#include "m2c.h"

s32 func_02017d14();                                /* extern */
M2C_UNK func_0203e058();                            /* extern */

s32 func_0203de40(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x16) {
        func_0203e058(arg0, arg1);
        return 0;
    }
    return func_02017d14(arg0, arg1);
}
