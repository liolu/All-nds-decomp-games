#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
M2C_UNK func_02089418();                     /* extern */
M2C_UNK func_02089444();                     /* extern */
s32 func_ov002_0219f274();                          /* extern */

void func_ov002_0219fe34(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_02089418(arg1);
    temp_r4 = func_ov002_0219f274();
    func_02089444(arg1);
    func_02029394(M2C_FIELD(arg0, s32 *, 0x14), temp_r4 + 0xC, func_ov002_0219f274() - 0xC);
}
