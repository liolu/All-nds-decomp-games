#include "m2c.h"

M2C_UNK func_0204d220();                            /* extern */
M2C_UNK func_0206e628();             /* extern */

void func_0206e438(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2AC) != 0) {
        func_0204d220();
        func_0206e628(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
}
