/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039498();                      /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */
M2C_UNK func_0203f310();                      /* extern */

void func_0203e2a8(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0203adfc();
    func_0203f310(arg0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x4F);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_02039498(arg0 + 0x18);
    func_0203ae10(temp_r4);
}
