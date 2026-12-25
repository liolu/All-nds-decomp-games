/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020eb390();

s32 func_ov006_020ebf34(s32 arg0, s32 arg1) {
    s32 var_r5;
    u32 var_r6;
    u8 var_r7;

    switch (arg1) {
        case 2:
            var_r5 = 9;
            var_r6 = 0x18;
            break;
        case 0:
            var_r5 = 1;
            var_r6 = 4;
            break;
        case 1:
            var_r5 = 5;
            var_r6 = 8;
            break;
    }
    var_r7 = (u8) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) var_r7 <= var_r6) {
        do {
            if (func_ov006_020eb390(arg0, var_r7) != 0) {
                M2C_FIELD(arg0, s32 *, 4) = (s32) (var_r7 + 1);
                return (s32) var_r7;
            }
            var_r7 += 1;
        } while ((u32) var_r7 <= var_r6);
    }
    M2C_FIELD(arg0, s32 *, 4)    = var_r5;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    return 0;
}
