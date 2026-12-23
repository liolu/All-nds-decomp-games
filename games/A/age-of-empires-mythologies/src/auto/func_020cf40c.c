/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf59c();            /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0214d3ac;

void func_020cf40c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r3;
    s32 var_r2;
    u32 temp_r6;

    if ((arg1 >= 0) && (arg2 >= 0)) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if ((arg1 <= temp_r3) && (arg2 <= (s32) M2C_FIELD(arg0, s32 *, 0x10))) {
            temp_r6 = arg1 + (arg2 * temp_r3);
            if (temp_r6 >= 0x400U) {
                func_021236c4(&data_0214d3ac);
                func_021219ac();
            }
            if (arg3 != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_020cf59c(arg0 + 0x128, temp_r6, var_r2);
        }
    }
}
