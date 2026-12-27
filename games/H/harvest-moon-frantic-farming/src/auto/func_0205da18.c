#include "m2c.h"

M2C_UNK func_020175ec();                    /* extern */

void *func_0205da18(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x05000010);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
