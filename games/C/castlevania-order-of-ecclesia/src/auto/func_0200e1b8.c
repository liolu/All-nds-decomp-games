#include "m2c.h"

s32 func_0200e144();     /* extern */
M2C_UNK func_0200e874();                            /* extern */
extern M2C_UNK data_020f8cd4;
extern M2C_UNK func_0200e864;

s32 func_0200e1b8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200e144(arg0, &func_0200e864, 0);
    M2C_FIELD(&data_020f8cd4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200e874();
    }
    return M2C_FIELD(&data_020f8cd4, s32 *, 0x24);
}
