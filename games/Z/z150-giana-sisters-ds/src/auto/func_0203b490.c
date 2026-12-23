/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab1c();                    /* extern */
M2C_UNK func_0201cb1c();               /* extern */
M2C_UNK func_0201cb60();               /* extern */
M2C_UNK func_0201cba4();               /* extern */
M2C_UNK func_0201cbe8();               /* extern */
M2C_UNK func_0201cc2c();               /* extern */
M2C_UNK func_0201cc70();               /* extern */
M2C_UNK func_0201ccb4();               /* extern */
M2C_UNK func_0201ccf8();               /* extern */

void func_0203b490(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r0;

    func_0201ab1c(arg1, arg3);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 0:
            func_0201cb1c(arg1, arg2, arg3);
            return;
        case 1:
            func_0201cba4(arg1, arg2, arg3);
            return;
        case 2:
            func_0201cc2c(arg1, arg2, arg3);
            return;
        case 3:
            func_0201ccb4(arg1, arg2, arg3);
            return;
        case 4:
            func_0201cb60(arg1, arg2, arg3);
            return;
        case 5:
            func_0201cbe8(arg1, arg2, arg3);
            return;
        case 6:
            func_0201cc70(arg1, arg2, arg3);
            return;
        case 7:
            func_0201ccf8(arg1, arg2, arg3);
        /* fallthrough */
        default:
            return;
    }
}
