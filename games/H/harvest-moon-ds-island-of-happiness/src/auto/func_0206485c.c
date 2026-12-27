#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_0206485c(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    if ((func_02047b4c(temp_r4, 1) == 1) && (M2C_FIELD(arg0, s8 *, 4) == func_02047b4c(temp_r4, 0x20E)) &&
        (M2C_FIELD(arg0, s8 *, 5) == func_02047b4c(temp_r4, 0x20F))) {
        return 1;
    }
    return 0;
}
