/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();                         /* extern */
M2C_UNK func_02034be8();               /* extern */

void func_020312c4(void *arg0, s32 arg1) {
    s32 temp_r3;

    func_02003ea4(M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x28));
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x28);
    func_02034be8(M2C_FIELD(arg0, s32 *, 0x14) + temp_r3, M2C_FIELD(arg0, s32 *, 8) + temp_r3, arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + arg1);
}
