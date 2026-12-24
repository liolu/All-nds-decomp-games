/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205d11c(u16);                             /* extern */
s32 func_0205e108(M2C_UNK *, u16);                  /* extern */
extern M2C_UNK data_02137e38;

s32 func_0201b508(s32 arg0) {
    s32 var_r4;
    u16 var_r6;
    u16 var_r7;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 0:
            var_r7 = 0x114;
        loop_4:
            if ((func_0205e108(&data_02137e38, var_r7) != 0) && (func_0205d11c(var_r7) & 2)) {
                var_r4 = 1;
            } else {
                var_r7 += 1;
                if ((u32) var_r7 >= 0x11FU) {

                } else {
                    goto loop_4;
                }
            }
            break;
        case 1:
            var_r6 = 0xD8;
        loop_10:
            if ((func_0205e108(&data_02137e38, var_r6) != 0) && (func_0205d11c(var_r6) & 2)) {
                var_r4 = 1;
            } else {
                var_r6 += 1;
                if ((u32) var_r6 < 0xFAU) {
                    goto loop_10;
                }
            }
            break;
    }
    return var_r4;
}
