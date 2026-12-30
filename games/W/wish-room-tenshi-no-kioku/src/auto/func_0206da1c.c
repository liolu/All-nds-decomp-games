#include "m2c.h"

M2C_UNK func_0204cdc0();                            /* extern */
M2C_UNK func_0206dc0c();             /* extern */

void func_0206da1c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2AC) != 0) {
        func_0204cdc0();
        func_0206dc0c(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
}
