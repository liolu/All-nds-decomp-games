#include "m2c.h"

M2C_UNK func_02094f58();                            /* extern */
M2C_UNK func_02099804();                            /* extern */

void *func_020897bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02099804();
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02094f58();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return arg0;
}
