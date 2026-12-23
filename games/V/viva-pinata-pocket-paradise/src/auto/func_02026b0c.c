/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003868();                         /* extern */
s32 func_0200396c();                             /* extern */
s32 func_02026b68();                                /* extern */
M2C_UNK func_02026c84();                    /* extern */
extern u8 data_020bd774;

void func_02026b0c(void) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;
    u8 *var_r2;

    temp_r0 = func_02026b68();
    if (temp_r0 != 0x1B2) {
        func_02026c84(temp_r0, 1);
        var_r4 = 0;
        var_r2 = &data_020bd774;
        var_r1 = 0;
        do {
            if (*var_r2 != 0) {
                var_r4 += 1;
            }
            var_r1 += 1;
            var_r2 += 1;
        } while (var_r1 < 8);
        if ((func_0200396c(0x20) == 0) && (var_r4 >= 2)) {
            func_02003868(0x20);
        }
        if ((func_0200396c(0x21) == 0) && (var_r4 >= 8)) {
            func_02003868(0x21);
        }
    }
}
