#include "m2c.h"

s32 func_020846a4();                                /* extern */
s32 func_020bf054();                        /* extern */
extern M2C_UNK data_0215d890;
extern u16 data_02168f14;

s32 func_020befd8(void) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    if (func_020846a4() != 0) {
        return 0;
    }
    temp_r0 = (u32) (data_02168f14 << 0x1D) >> 0x1D;
    switch ((u8) temp_r0) {                         /* irregular */
        case 0:
            var_r4 = func_020bf054(0, (u32) (M2C_FIELD(&data_0215d890, s32 *, 0x10) << 0x1C) >> 0x1C);
            break;
        case 1:
            var_r4 = func_020bf054(1, 0U);
            break;
    }
    return var_r4;
}
