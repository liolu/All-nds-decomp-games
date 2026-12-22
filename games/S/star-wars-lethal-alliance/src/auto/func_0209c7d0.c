#include "m2c.h"

M2C_UNK func_02072014();               /* extern */
void *func_0209c960();                              /* extern */

void func_0209c7d0(s32 arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(func_0209c960(), s32 *, 0x14);
    func_02072014(M2C_FIELD(func_0209c960(), s32 *, 0x10), temp_r4, *arg1);
}
