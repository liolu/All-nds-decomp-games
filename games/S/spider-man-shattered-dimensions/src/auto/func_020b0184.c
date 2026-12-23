/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b01f0();                  /* extern */
M2C_UNK func_020b0310();                  /* extern */
M2C_UNK func_020b0554();                  /* extern */
M2C_UNK func_020b0724();                  /* extern */
M2C_UNK func_020b08d4();                  /* extern */
M2C_UNK func_020b0a84();                  /* extern */
u32 func_020b178c();                             /* extern */

void func_020b0184(s32 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    temp_r0 = func_020b178c(arg2);
    switch (temp_r0) {
        case 0:
            func_020b01f0(arg0, arg1);
            return;
        case 1:
            func_020b0310(arg0, arg1);
            return;
        case 2:
            func_020b0554(arg0, arg1);
            return;
        case 3:
            func_020b0724(arg0, arg1);
            return;
        case 4:
            func_020b08d4(arg0, arg1);
            return;
        case 5:
            func_020b0a84(arg0, arg1);
            return;
        default:
            *arg0 = 1;
            return;
    }
}
