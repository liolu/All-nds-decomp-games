/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020153c0();                                /* extern */
s32 func_020153e0();                        /* extern */

s32 func_0204bab0(s32 arg0, s32 arg1) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = func_020153c0();
    var_r1  = 0;
    switch (temp_r0) {
        case 3:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
        case 15:
        case 16:
        case 21:
        case 24:
        case 26:
        case 31:
            var_r1 = func_020153e0(arg0, arg1);
            break;
        case 4:
        case 27:
        case 28:
            var_r1 = 0x10B;
            break;
        case 29:
            var_r1 = 0x166;
            break;
    }
    return var_r1;
}
