/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

extern s32 data_020d5298;

void func_0202afa0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 temp_r4;

    var_r3 = 0;
    do {
        temp_r4 = data_020d5298 + var_r3 * 0x2C;
        if (*(s32 *) ((s8 *) data_020d5298 + var_r3 * 0x2C) != 0) {
            if (!(M2C_FIELD(temp_r4, u16 *, 4) & arg0)) {
                M2C_FIELD(temp_r4, s16 *, 6) = (s16) (M2C_FIELD(temp_r4, s16 *, 6) + arg1);
            }
            M2C_FIELD(temp_r4, s16 *, 8) = (s16) (M2C_FIELD(temp_r4, s16 *, 8) + arg2);
        }
        var_r3 += 1;
    } while (var_r3 < 0x200);
}
