/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202c8bc();             /* extern */

void func_0202c914(s32 arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 sp0;
    u32 temp_r0;
    u32 temp_r4;
    u32 var_r5;

    if (arg1 > arg2) {
        temp_r0 = arg1 - arg2;
        if (temp_r0 >= 2U) {
            temp_r4 = temp_r0 - 1;
            var_r5  = 0;
            if (temp_r4 != 0) {
                do {
                    sp0 = 2;
                    func_0202c8bc(arg0, &sp0, arg3);
                    var_r5 += 1;
                } while (var_r5 < temp_r4);
            }
        }
    }
}
