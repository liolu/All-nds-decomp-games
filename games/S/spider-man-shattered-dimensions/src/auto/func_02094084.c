/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02091dec();                 /* extern */
M2C_UNK func_020929b8();                 /* extern */
M2C_UNK func_02092d10();                 /* extern */
M2C_UNK func_02092e6c();                 /* extern */
M2C_UNK func_02093350();                 /* extern */
M2C_UNK func_02093888();                 /* extern */
M2C_UNK func_02093968();                 /* extern */
M2C_UNK func_02093f3c();                 /* extern */
M2C_UNK func_02093f78();                 /* extern */
u32 func_02095040();                             /* extern */

void func_02094084(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_02095040(arg2);
    switch (temp_r0) {
        case 0:
        case 1:
            func_02091dec(arg0, arg1);
            return;
        case 2:
            func_020929b8(arg0, arg1);
            return;
        case 3:
            func_02092d10(arg0, arg1);
            return;
        case 4:
            func_02092e6c(arg0, arg1);
            return;
        case 5:
            func_02093350(arg0, arg1);
            return;
        case 6:
            func_02093888(arg0, arg1);
            return;
        case 7:
            func_02093968(arg0, arg1);
            return;
        case 8:
            func_02093f3c(arg0, arg1);
            return;
        case 9:
            func_02093f78(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
