#include "m2c.h"

M2C_UNK func_02022858();                            /* extern */

void func_0201b0d8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 8) != 0) && (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        func_02022858();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 *, 8)    = 0U;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
}
