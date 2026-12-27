#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern u8 data_0215cc6b;

s32 func_0201924c(void *arg0) {
    s32 var_r0;

    if (data_0215cc6b == M2C_FIELD(arg0, u8 *, 0x61)) {
        if (func_0204025c(0x30D) == 1) {
            var_r0 = 0x78;
        } else {
            var_r0 = 0x62;
        }
        return var_r0;
    }
    return -1;
}
