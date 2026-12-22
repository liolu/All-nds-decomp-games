#include "m2c.h"

s32 func_020831ec();      /* extern */
M2C_UNK func_020833ac();        /* extern */
extern M2C_UNK data_020af134;

s32 func_02083158(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    func_020833ac(arg0, 0, 0);
    if (func_020831ec(arg0, &data_020af134, 4) != 0) {
        M2C_FIELD(arg0, u16 *, 2) = 0U;
    } else {
        func_020833ac(arg0, temp_r4, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        return 1;
    }
    return 0;
}
