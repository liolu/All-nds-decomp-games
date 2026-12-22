#include "m2c.h"

s32 func_0200aa64();     /* extern */
M2C_UNK func_0200aed0();                            /* extern */
extern M2C_UNK data_0205aac0;
extern M2C_UNK func_0200aec0;

s32 func_0200ab90(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200aa64(arg0, &func_0200aec0, 0);
    M2C_FIELD(&data_0205aac0, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0200aed0();
    }
    return M2C_FIELD(&data_0205aac0, s32 *, 0x10);
}
