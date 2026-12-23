/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_02004c08();                             /* extern */
s32 func_02004d3c();                  /* extern */
extern M2C_UNK data_0205e664;
extern M2C_UNK data_0205e668;
extern M2C_UNK data_0205e66c;
extern M2C_UNK data_0205e670;

s32 func_02035c14(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;
    u32 temp_r0;

    temp_r0 = func_02004c08(arg1);
    if ((temp_r0 >= 3U) && ((temp_r6 = (arg1 + temp_r0) - 3, (func_02004d3c(temp_r6, &data_0205e664) == 0)) ||
                            (func_02004d3c(temp_r6, &data_0205e668) == 0))) {
        return 1;
    }
    if ((temp_r0 >= 3U) && ((temp_r4 = (arg1 + temp_r0) - 3, (func_02004d3c(temp_r4, &data_0205e66c) == 0)) ||
                            (func_02004d3c(temp_r4, &data_0205e670) == 0))) {
        return 2;
    }
    return 0;
}
