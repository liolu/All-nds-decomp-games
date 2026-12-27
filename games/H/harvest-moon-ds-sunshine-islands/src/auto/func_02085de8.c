#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
s32 func_02059620();                             /* extern */
s32 func_02059628();                             /* extern */

void func_02085de8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02059620(M2C_FIELD(arg0, s32 *, 8));
    func_02029394(M2C_FIELD(arg0, s32 *, 0xC), temp_r4 + 0x20, func_02059628(M2C_FIELD(arg0, s32 *, 8)) + 8);
}
