#include "m2c.h"

s32 func_0209c518();     /* extern */
M2C_UNK func_0209ccf0();                            /* extern */
extern M2C_UNK data_021d66f8;
extern M2C_UNK func_0209cce0;

s32 func_0209c588(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0209c518(arg0, &func_0209cce0, 0);
    M2C_FIELD(&data_021d66f8, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_0209ccf0();
    }
    return M2C_FIELD(&data_021d66f8, s32 *, 0x2C);
}
