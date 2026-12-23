/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200a2a0();                    /* extern */
extern u8 data_020e6edc;

void func_0200a8f8(void) {
    s32 var_r4;
    s32 var_r5;

    if (data_020e6edc != 0) {
        var_r5        = 0;
        data_020e6edc = 0;
        do {
            var_r4 = 0;
        loop_3:
            func_0200a2a0(var_r5, var_r4);
            var_r4 += 1;
            if (var_r4 < 4) {
                goto loop_3;
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    }
}
