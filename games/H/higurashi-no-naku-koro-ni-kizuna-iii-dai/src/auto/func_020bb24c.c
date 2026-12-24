#include "m2c.h"

M2C_UNK func_020a9610();                     /* extern */
M2C_UNK func_020bd614();                            /* extern */

void func_020bb24c(void *arg0) {
    func_020a9610(4);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_020bd614();
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
