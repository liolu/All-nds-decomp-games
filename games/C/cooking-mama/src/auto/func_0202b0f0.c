/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

M2C_UNK func_0202b1a0();                       /* extern */
extern s32 data_020d5290;
extern s32 data_020d5298;

s32 func_0202b0f0(void) {
    s32 sp0;
    s32 var_r7;

    var_r7 = 0;
    do {
        sp0 = data_020d5298 + var_r7 * 0x2C;
        func_0202b1a0(&sp0);
        var_r7 += 1;
    } while (var_r7 < 0x200);
    data_020d5290 = 0;
    return (s32) &data_020d5290;
}
