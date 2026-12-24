/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b2d18();                       /* extern */
void *func_020b2ec8();                /* extern */
extern M2C_UNK data_021ebff0;

s32 func_020ab1fc(s32 arg0, s32 arg1) {
    u32 temp_r0;
    u32 var_r4;

    temp_r0 = func_020b2d18(&data_021ebff0);
    var_r4  = 0;
    if (temp_r0 != 0) {
        do {
            if (arg1 == M2C_FIELD(func_020b2ec8(&data_021ebff0, var_r4), u16 *, 2)) {
                return 1;
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    return 0;
}
