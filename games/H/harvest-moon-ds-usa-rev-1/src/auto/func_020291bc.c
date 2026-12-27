#include "m2c.h"

s32 func_02017d14();                                /* extern */
M2C_UNK func_02026d14();                            /* extern */
M2C_UNK func_02027e30(void *);                      /* extern */

s32 func_020291bc(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xB) {
        func_02026d14(arg0, arg1);
        func_02027e30(arg0);
        M2C_FIELD(arg0, s8 *, 0x2595) = 1;
        return 0;
    }
    return func_02017d14(arg0, arg1);
}
