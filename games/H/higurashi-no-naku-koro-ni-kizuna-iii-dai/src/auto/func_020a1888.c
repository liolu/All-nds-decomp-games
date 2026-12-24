#include "m2c.h"

M2C_UNK func_020a15a4();                            /* extern */
u32 func_020a1678();                                /* extern */
M2C_UNK func_020a58d4(); /* extern */
extern M2C_UNK data_021089b0;

u32 func_020a1888(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r0;

    func_020a58d4(0, arg0, 0, 0, 0xFF, arg1, arg2, arg3, 0x400, 0, 0);
    temp_r0 = (u32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) << 0x17) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a15a4();
    return func_020a1678();
}
