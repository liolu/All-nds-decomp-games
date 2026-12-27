#include "m2c.h"

s32 func_0204453c(); /* extern */
s32 func_02059620();                          /* extern */
s32 func_02059628();                          /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7c4();                                /* extern */

void func_02086a0c(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    func_0208b78c();
    temp_r5                      = func_0208c7c4();
    temp_r4                      = func_02059620(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = func_0204453c(temp_r5, arg0, temp_r4, func_02059628(arg0), 0x14, 0x14, arg1);
}
