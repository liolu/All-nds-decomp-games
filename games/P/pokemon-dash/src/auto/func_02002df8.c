/* compiler: 1.2/sp2p3 -flag opt_unpromotetypes */
#include "m2c.h"

s32 func_02002ed0(M2C_UNK);                         /* extern */

u16 func_02002df8(u32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    u16 var_r0_2;
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 0x19A) {
        temp_r1 = arg2 & ~0xFF000000;
        switch (temp_r1) {                          /* irregular */
            case 0x525042:
                return 0xFCU;
            case 0x475042:
                return 0xFDU;
            case 0x455042:
                return 0xFEU;
            default:
                return 0x19AU;
        }
    } else {
        if (var_r0 == 0xC9) {
            temp_r0 = func_02002ed0(arg1);
            if (temp_r0 == 0) {
                var_r0_2 = temp_r0 + 0xC9;
            } else {
                var_r0_2 = temp_r0 + 0x19C;
            }
            return var_r0_2;
        }
        if (var_r0 > 0x19CU) {
            var_r0 = 0x104;
        }
        return (u16) var_r0;
    }
}
