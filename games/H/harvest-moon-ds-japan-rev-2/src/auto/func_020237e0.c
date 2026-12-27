#include "m2c.h"

s32 func_020144ac();                                /* extern */
M2C_UNK func_02025578();                            /* extern */
M2C_UNK func_0202434c(void *);                      /* extern */

s32 func_020237e0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xB) {
        func_02025578(arg0, arg1);
        func_0202434c(arg0);
        M2C_FIELD(arg0, s8 *, 0x2595) = 1;
        return 0;
    }
    return func_020144ac(arg0, arg1);
}
