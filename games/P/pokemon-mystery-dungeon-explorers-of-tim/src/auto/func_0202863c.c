#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_020285e0();                     /* extern */
s32 func_02028618();                         /* extern */

void func_0202863c(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (func_02028618(arg0) != 0) {
        func_020285e0(arg0);
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x1A8) == 6) {
        M2C_FIELD(temp_r4, s32 *, 0x1A8) = 0;
    }
}
