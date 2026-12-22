#include "m2c.h"

s32 *func_02048690();                            /* extern */
M2C_UNK func_0204890c();                /* extern */
M2C_UNK func_02061b38();                 /* extern */

void func_02061b6c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = *func_02048690(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 2, temp_r4, M2C_FIELD(arg0, s32 *, 0x494));
    func_0204890c(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_02061b38(arg0, temp_r4);
}
