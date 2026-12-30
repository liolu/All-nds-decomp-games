#include "m2c.h"

M2C_UNK func_0204d58c();                            /* extern */
M2C_UNK func_0206e9a8();             /* extern */

void func_0206e7b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2AC) != 0) {
        func_0204d58c();
        func_0206e9a8(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
}
