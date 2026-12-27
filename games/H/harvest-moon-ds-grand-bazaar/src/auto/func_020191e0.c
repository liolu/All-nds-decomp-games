#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a150;
extern u8 data_0215cc6b;

s32 func_020191e0(void *arg0) {
    s32 var_r0;

    if (data_0215cc6b == M2C_FIELD(arg0, u8 *, 0x61)) {
        if (func_0204025c(0x30D) == 1) {
            if ((u32) (u8) (s8) (M2C_FIELD(&data_0215a150, s8 *, 6) - 3) <= 1U) {
                var_r0 = 0x1A;
            } else {
                var_r0 = 0x62;
            }
            return var_r0;
        }
        return 0x62;
    }
    return -1;
}
