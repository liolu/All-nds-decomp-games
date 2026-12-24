#include "m2c.h"

M2C_UNK func_0208ac30();            /* extern */
M2C_UNK func_020a9610();                     /* extern */
M2C_UNK func_020bd614();                            /* extern */

void func_020ba39c(void *arg0) {
    func_020a9610(4);
    func_0208ac30(0x10, 0x14);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_020bd614();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
