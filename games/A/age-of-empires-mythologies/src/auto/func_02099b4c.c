/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020850();         /* extern */
M2C_UNK func_020997e8();                    /* extern */
extern M2C_UNK data_021337b8;

void func_02099b4c(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        var_r0 = *func_02020850(arg0 + 0x30, &data_021337b8, M2C_FIELD(arg0, s32 *, 0x24));
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_020997e8(var_r0, 0);
        var_r1 = M2C_FIELD(arg0, s32 *, 0x24) + 1;
        if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x30)) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
        M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
    }
}
