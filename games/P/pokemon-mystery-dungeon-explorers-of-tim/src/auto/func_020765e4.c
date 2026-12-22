/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02075ee4();                            /* extern */
s32 func_02076628();     /* extern */
extern M2C_UNK data_022ba3d8;
extern M2C_UNK func_02075efc;

s32 func_020765e4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02076628(arg0, &func_02075efc, 0);
    M2C_FIELD(&data_022ba3d8, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02075ee4();
    }
    return M2C_FIELD(&data_022ba3d8, s32 *, 0x20);
}
