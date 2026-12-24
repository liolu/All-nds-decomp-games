/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202b1a0();
extern s32 data_020d5298;

void func_0202b220(s32 arg0) {
    M2C_UNK sp0;
    s32 var_r5;
    s32 temp_r1;

    var_r5 = 0;
    do {
        temp_r1 = data_020d5298 + var_r5 * 0x2C;
        sp0     = temp_r1;
        if ((*(s32 *) ((s8 *) data_020d5298 + var_r5 * 0x2C) != 0) && !(M2C_FIELD(temp_r1, u16 *, 4) & arg0)) {
            func_0202b1a0(&sp0, temp_r1);
        }
        var_r5 += 1;
    } while (var_r5 < 0x200);
}
