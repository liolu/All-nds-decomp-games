#include "m2c.h"

s32 func_ov000_021aff38();                    /* extern */
s32 func_ov000_021c0630();   /* extern */
M2C_UNK func_ov000_021c0980();             /* extern */
extern M2C_UNK data_ov000_021f4d04;

s32 func_0209825c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != -1) {
        func_ov000_021c0980(&data_ov000_021f4d04);
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
    }
    temp_r0                     = func_ov000_021c0630(&data_ov000_021f4d04, func_ov000_021aff38(arg0), 0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    if (temp_r0 != -1) {
        return 1;
    }
    return 0;
}
