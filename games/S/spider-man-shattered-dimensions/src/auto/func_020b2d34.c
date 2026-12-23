/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b3070();                  /* extern */
M2C_UNK func_020b344c();                  /* extern */
M2C_UNK func_020b4950();                  /* extern */
M2C_UNK func_020b4ec0();                  /* extern */
M2C_UNK func_020b4f74();                  /* extern */
M2C_UNK func_020b5020();                  /* extern */
M2C_UNK func_020b5388();                  /* extern */
M2C_UNK func_020b5694();                  /* extern */
u32 func_020b5f00();                             /* extern */

void func_020b2d34(s32 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;

    temp_r0 = func_020b5f00(arg2);
    switch (temp_r0) {
        case 0:
            func_020b3070(arg0, arg1);
            return;
        case 1:
            func_020b344c(arg0, arg1);
            return;
        case 2:
            func_020b4950(arg0, arg1);
            return;
        case 3:
            func_020b4ec0(arg0, arg1);
            return;
        case 4:
            func_020b4f74(arg0, arg1);
            return;
        case 5:
            func_020b5020(arg0, arg1);
            return;
        case 6:
            func_020b5388(arg0, arg1);
            return;
        case 7:
            func_020b5694(arg0, arg1);
            return;
        default:
            *arg0 = 1;
            return;
    }
}
