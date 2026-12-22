#include "m2c.h"

s32 func_0200ddb0();     /* extern */
M2C_UNK func_0200e21c();                            /* extern */
extern M2C_UNK data_0212fcac;
extern M2C_UNK func_0200e20c;

s32 func_0200dedc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200ddb0(arg0, &func_0200e20c, 0);
    M2C_FIELD(&data_0212fcac, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0200e21c();
    }
    return M2C_FIELD(&data_0212fcac, s32 *, 0x10);
}
