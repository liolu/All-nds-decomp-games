/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0205a200(); /* extern */
s32 func_020b1908(); /* extern */
extern M2C_UNK data_0214b9a0;
extern M2C_UNK data_0214feb4;

s32 func_020a5af0(s32 arg0) {
    M2C_UNK spC;
    s32 var_r0;

    if (func_0205a200(&data_0214feb4, arg0, &spC, 0, 1) != 0) {
        if (((u32) (M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) << 0x19) >> 0x1F) != 0) {
            var_r0 = 0x5A;
        } else {
            var_r0 = 0x73;
        }
        return func_020b1908(2, M2C_FIELD(&spC, s16 *, 0), -1, M2C_FIELD(&spC, s16 *, 2), 0, var_r0, 0x100);
    }
    return -1;
}
