#include "m2c.h"

M2C_UNK func_02022858();                            /* extern */

void func_020361a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02022858();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
}
