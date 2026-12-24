#include "m2c.h"

void *func_02039424();                              /* extern */
M2C_UNK func_02074df0(s32, s32, s32);               /* extern */
s32 func_02074f98(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_020765c4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_02039424();
    temp_r4 = func_02074f98(M2C_FIELD(temp_r0, s32 *, 0x644), arg1, 0);
    func_02074df0(arg0 + 0xC, M2C_FIELD(temp_r0, s8 *, 0x654) + temp_r4,
                  M2C_FIELD(temp_r0, s8 *, 0x655) + func_02074f98(M2C_FIELD(temp_r0, s32 *, 0x644), arg1, 1));
}
