/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02004c08();                                /* extern */
s32 func_02004d3c();                  /* extern */
extern M2C_UNK data_02060b95;
extern M2C_UNK data_02060b99;
extern M2C_UNK data_02060b9d;
extern M2C_UNK data_02060ba1;

s32 func_020515bc(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    u32 temp_r0;

    temp_r0 = func_02004c08();
    if ((temp_r0 >= 3U) && ((temp_r6 = (arg0 + temp_r0) - 3, (func_02004d3c(temp_r6, &data_02060b95) == 0)) ||
                            (func_02004d3c(temp_r6, &data_02060b99) == 0))) {
        return 1;
    }
    if ((temp_r0 >= 3U) && ((temp_r4 = (arg0 + temp_r0) - 3, (func_02004d3c(temp_r4, &data_02060b9d) == 0)) ||
                            (func_02004d3c(temp_r4, &data_02060ba1) == 0))) {
        return 2;
    }
    return 0;
}
