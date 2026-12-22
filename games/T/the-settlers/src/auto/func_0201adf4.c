#include "m2c.h"

s32 func_0202284c();                             /* extern */
M2C_UNK func_02022858();                            /* extern */

void func_0201adf4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02022858();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = func_0202284c(arg1);
}
