#include "m2c.h"

s32 func_020995c0();                         /* extern */
M2C_UNK func_020a15a4();                            /* extern */
M2C_UNK func_020a1678();                            /* extern */
u32 func_020a29ec();                /* extern */
M2C_UNK func_020a58d4(); /* extern */
extern M2C_UNK data_021089b0;

u32 func_020a4f9c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r6;
    s32 temp_r7;
    u32 temp_r0;

    temp_r7 = func_020995c0(0x11);
    temp_r6 = func_020995c0(0x12);
    func_020a58d4(0, arg0, 0, 0, 0xFF, temp_r7, temp_r6, func_020995c0(0x13), 0x400, 0, 1);
    temp_r0 = (u32) (M2C_FIELD(&data_021089b0, s32 *, 0x14) << 0x17) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a15a4();
    func_020a1678();
    return func_020a29ec(arg1, arg2);
}
