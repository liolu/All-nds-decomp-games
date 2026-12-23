/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200501c();                    /* extern */
M2C_UNK func_02005134();                   /* extern */
s8 *func_020052b0();                        /* extern */
extern s8 data_021152c0;

s32 func_0204f7b0(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    s8 *temp_r0;

    if (arg2 != NULL) {
        func_0200501c(arg0, arg3);
        temp_r0 = func_020052b0(arg0, 0x2E);
        if (temp_r0 != NULL) {
            *temp_r0 = 0;
        }
        if (*arg2 != 0) {
            func_02005134(arg0, &data_021152c0);
            func_02005134(arg0, arg2);
        }
        return arg0;
    }
    return 0;
}
