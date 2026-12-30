#include "m2c.h"

s32 func_020c86b4();     /* extern */
M2C_UNK func_020c8b10();                            /* extern */
extern M2C_UNK data_021fc08c;
extern M2C_UNK func_020c8b00;

s32 func_020c87e0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020c86b4(arg0, &func_020c8b00, 0);
    M2C_FIELD(&data_021fc08c, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020c8b10();
    }
    return M2C_FIELD(&data_021fc08c, s32 *, 0x10);
}
