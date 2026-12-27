#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
s32 func_02086ad4();                             /* extern */
s32 func_02086ae4();                             /* extern */

void func_02085cf8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02086ad4(M2C_FIELD(arg0, s32 *, 8));
    func_02029394(M2C_FIELD(arg0, s32 *, 0xC), temp_r4 + 0xC, func_02086ae4(M2C_FIELD(arg0, s32 *, 8)) - 0xC);
}
