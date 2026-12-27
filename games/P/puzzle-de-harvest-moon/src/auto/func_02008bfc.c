#include "m2c.h"

M2C_UNK func_020077f8();                            /* extern */

void func_02008bfc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_020077f8();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
