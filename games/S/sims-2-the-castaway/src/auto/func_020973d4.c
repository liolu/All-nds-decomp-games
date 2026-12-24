#include "m2c.h"

M2C_UNK func_0207eb2c(M2C_UNK *);                   /* extern */
s32 func_0207ec74(M2C_UNK *);                       /* extern */
M2C_UNK func_0207ed20();                            /* extern */

void func_020973d4(void) {
    u8 sp0[8];

    func_0207ed20();
    if (func_0207ec74(sp0) == 0) {
        return;
    }
    func_0207eb2c(sp0);
}
