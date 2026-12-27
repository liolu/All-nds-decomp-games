#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
s32 func_02086ad4();                             /* extern */
s32 func_02086ae4();                             /* extern */

void func_ov002_0219c630(void *arg0, s32 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    temp_r4                      = func_02086ad4(arg1);
    func_02029394(M2C_FIELD(arg0, s32 *, 0x44), temp_r4, func_02086ae4(M2C_FIELD(arg0, s32 *, 0x38)));
}
