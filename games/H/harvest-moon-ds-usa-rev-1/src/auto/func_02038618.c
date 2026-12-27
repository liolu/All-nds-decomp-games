#include "m2c.h"

s32 func_02017d14();                                /* extern */
M2C_UNK func_020387e0();                            /* extern */

s32 func_02038618(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x15) {
        func_020387e0(arg0, arg1);
        return 0;
    }
    return func_02017d14(arg0, arg1);
}
