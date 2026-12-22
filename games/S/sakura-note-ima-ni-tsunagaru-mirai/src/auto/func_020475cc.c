#include "m2c.h"

s32 func_0202d6b0();                /* extern */
M2C_UNK func_02040e5c();  /* extern */
extern M2C_UNK data_021c0648;

s32 func_020475cc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202d6b0(0x12C, -4);
    if (temp_r0 != 0) {
        func_02040e5c(temp_r0, M2C_FIELD(&data_021c0648, s32 *, 0xAC), arg0, 0);
    }
    return 1;
}
