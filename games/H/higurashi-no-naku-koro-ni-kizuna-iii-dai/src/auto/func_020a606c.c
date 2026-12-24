#include "m2c.h"

M2C_UNK func_020a15a4();                            /* extern */
M2C_UNK func_020a1678();                            /* extern */
M2C_UNK func_020a58d4(); /* extern */
u32 func_020a6108();                /* extern */
extern M2C_UNK data_021089b0;

u32 func_020a606c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u32 temp_r0;

    func_020a58d4(0, arg0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0x400, 0, 4);
    temp_r0 = (u32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) << 0x17) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a15a4();
    func_020a1678();
    return func_020a6108(arg1, arg2);
}
