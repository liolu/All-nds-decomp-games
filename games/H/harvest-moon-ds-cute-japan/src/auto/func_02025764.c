#include "m2c.h"

s32 func_020167b8();                                /* extern */
M2C_UNK func_020276d0();                            /* extern */
M2C_UNK func_020262fc(void *);                      /* extern */

s32 func_02025764(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xB) {
        func_020276d0(arg0, arg1);
        func_020262fc(arg0);
        M2C_FIELD(arg0, s8 *, 0x2595) = 1;
        return 0;
    }
    return func_020167b8(arg0, arg1);
}
