#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_02064808(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    if ((M2C_FIELD(arg0, s8 *, 4) == func_02047b4c(temp_r4, 0x200)) &&
        (M2C_FIELD(arg0, s8 *, 5) == func_02047b4c(temp_r4, 0x201))) {
        return 1;
    }
    return 0;
}
