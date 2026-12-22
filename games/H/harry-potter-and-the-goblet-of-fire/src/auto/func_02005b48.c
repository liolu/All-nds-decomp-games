/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002c68();                            /* extern */

void func_02005b48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r1;

    var_r1 = arg1;
    if (arg0 == 0) {
        temp_r0 = var_r1 & 0xFF000000;
        switch (arg3) {                             /* irregular */
            case 0x0:
                var_r1 += arg2;
                break;
            case 0x800000:
                var_r1 -= arg2;
                break;
        }
        if ((temp_r0 == 0x04000000) || (temp_r0 >= 0x08000000U) || (temp_r1 = var_r1 & 0xFF000000, (temp_r1 == 0x04000000)) ||
            (temp_r1 >= 0x08000000U)) {
            func_02002c68();
        }
    }
}
