#include "m2c.h"

M2C_UNK func_0211f49c();                 /* extern */
s32 *func_021217ec();                            /* extern */
M2C_UNK func_02121960();                /* extern */

void func_0211f4d0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = *func_021217ec(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 2, temp_r4, M2C_FIELD(arg0, s32 *, 0x494));
    func_02121960(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_0211f49c(arg0, temp_r4);
}
