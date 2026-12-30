#include "m2c.h"

M2C_UNK func_02092864();                            /* extern */
M2C_UNK func_02092934();                            /* extern */

void func_020933ac(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x220) = 1;
        func_02092934();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    func_02092864();
}
