/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02214984();                          /* extern */
M2C_UNK func_ov001_02214988();    /* extern */
M2C_UNK func_ov001_02214b54(); /* extern */

void func_ov001_02212444(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    temp_r0 = func_ov001_02214984();
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_ov001_02214b54(arg0, var_r4, &sp4, &sp0);
            if ((sp0 >= arg1) && (sp0 < 0xC0)) {
                var_r2 = 0;
            } else {
                var_r2 = 0x200;
            }
            func_ov001_02214988(arg0, var_r4, var_r2, 0);
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
}
