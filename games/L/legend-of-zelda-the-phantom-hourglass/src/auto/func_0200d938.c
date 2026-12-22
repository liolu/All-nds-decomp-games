#include "m2c.h"

M2C_UNK func_0200d424();                            /* extern */
s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */

void func_0200d938(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0200ee4c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0200d424();
    func_0200ee60(temp_r4);
}
