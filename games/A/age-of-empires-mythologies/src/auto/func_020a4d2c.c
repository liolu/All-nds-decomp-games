/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020850();         /* extern */
M2C_UNK func_020a4914();                    /* extern */
extern M2C_UNK data_02133840;

void func_020a4d2c(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        var_r0 = *func_02020850(arg0 + 0x3C, &data_02133840, M2C_FIELD(arg0, s32 *, 0x24));
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_020a4914(var_r0, 0);
        var_r1 = M2C_FIELD(arg0, s32 *, 0x24) + 1;
        if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
        M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
    }
}
