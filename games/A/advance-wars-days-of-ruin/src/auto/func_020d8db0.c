#include "m2c.h"

s32 func_01ffa770();                       /* extern */
s32 func_020d8d00();                                /* extern */
extern void *data_0212c36c;
extern M2C_UNK data_0212c498;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

u8 func_020d8db0(void) {
    s32 temp_r4;
    u8 var_r0;

    if (func_020d8d00() == 0) {
        return 0U;
    }
    if (M2C_FIELD(data_0212c36c, s16 *, 4) != M2C_FIELD(data_0212c36c, s16 *, 2)) {
        return 1U;
    }
    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    if (func_01ffa770(&data_0212c498) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    data_027e01d8 = temp_r4;
    return var_r0;
}
