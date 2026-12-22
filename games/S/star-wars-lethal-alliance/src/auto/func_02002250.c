#include "m2c.h"

s32 *func_01ff9f70();               /* extern */
void *func_020abe9c();                              /* extern */

void func_02002250(s32 arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4                 = func_020abe9c();
    *func_01ff9f70(arg1, 0) = M2C_FIELD(temp_r4, s32 *, 0x24);
    *func_01ff9f70(arg1, 1) = M2C_FIELD(temp_r4, s32 *, 0x28);
    *func_01ff9f70(arg1, 2) = M2C_FIELD(temp_r4, s32 *, 0x2C);
}
