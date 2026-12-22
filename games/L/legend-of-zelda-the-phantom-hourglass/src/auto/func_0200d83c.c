#include "m2c.h"

M2C_UNK func_0200d880();                      /* extern */
s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */

void func_0200d83c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200ee4c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_0200d880(arg0 + 0x9C);
    }
    func_0200ee60(temp_r4);
}
