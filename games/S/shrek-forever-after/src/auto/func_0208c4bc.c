/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008c00();                            /* extern */
M2C_UNK func_0208c5f0();                        /* extern */
M2C_UNK func_020dcf5c();                            /* extern */
s32 func_020ebaa0();                                /* extern */
extern M2C_UNK data_02146cb8;

void func_0208c4bc(u8 *arg0) {
    s32 var_r5;

    if ((M2C_FIELD(&data_02146cb8, s32 *, 4) != 0) && (*arg0 != 0)) {
        if (func_020ebaa0() == 1) {
            func_020dcf5c();
        }
        var_r5 = 0;
        do {
            func_02008c00();
            func_0208c5f0(arg0);
            var_r5 += 1;
        } while (var_r5 < 4);
    }
}
