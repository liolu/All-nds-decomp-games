/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003630();                            /* extern */
s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
extern void **data_020ed690;

void func_02033240(void *arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200528c();
    M2C_FIELD(arg0, s32 *, 0x64)           = 1;
    M2C_FIELD(*data_020ed690, s32 *, 0x64) = 0;
    func_02003630();
    func_020052a0(temp_r0);
}
