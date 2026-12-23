/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d25c();               /* extern */
s32 func_0206d2ac();                        /* extern */
u32 *func_0206d2d0();                       /* extern */
M2C_UNK func_0206d344();                  /* extern */

void func_0206d370(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp4;
    s32 sp0;
    s32 temp_r6;
    s32 var_r4;
    u32 *temp_r0;
    u32 temp_r1;

    var_r4 = arg1;
    sp0    = arg2;
    sp4    = arg3;
    if (var_r4 != -1) {
        do {
            temp_r6 = func_0206d2ac(arg0, var_r4);
            temp_r0 = func_0206d2d0(arg0, var_r4);
            temp_r1 = *temp_r0;
            if ((0x3F & temp_r1) != 0x18) {
                func_0206d25c(arg0, var_r4, arg6);
            } else if (0x1FF & (temp_r1 >> 6)) {
                func_0206d344(temp_r0, sp4);
                func_0206d25c(arg0, var_r4, sp0);
            } else {
                func_0206d344(temp_r0, arg5);
                func_0206d25c(arg0, var_r4, arg4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != -1);
    }
}
