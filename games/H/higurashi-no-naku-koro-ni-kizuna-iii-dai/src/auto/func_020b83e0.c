#include "m2c.h"

M2C_UNK func_020bd614();                            /* extern */

void func_020b83e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_020bd614();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
