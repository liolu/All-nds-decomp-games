/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200e64c();                      /* extern */
M2C_UNK func_0200ea70();                      /* extern */
M2C_UNK func_02133e04();                            /* extern */
M2C_UNK func_02133e14();                            /* extern */

void func_0200e348(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xCF) == 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_0200ea70(arg0);
        }
        func_0200e64c(arg0);
        M2C_FIELD(arg0, u8 *, 0xCF) = 1U;
        M2C_FIELD(arg0, s8 *, 0xD0) = 1;
        func_02133e04();
        func_02133e14();
    }
}
