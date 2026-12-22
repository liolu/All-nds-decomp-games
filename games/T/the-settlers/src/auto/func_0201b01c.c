#include "m2c.h"

M2C_UNK func_02004e20();               /* extern */
s32 func_0201ab50();                           /* extern */
M2C_UNK func_02022858();                         /* extern */

void func_0201b01c(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    sp0     = M2C_FIELD(arg0, s32 *, 4);
    temp_r0 = func_0201ab50(&sp0);
    if (temp_r0 == 0) {
        return;
    }
    func_02004e20(M2C_FIELD(arg0, s32 *, 8), temp_r0, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (sp0 | 0x80000000);
    func_02022858(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
}
