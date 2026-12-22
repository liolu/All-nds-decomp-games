/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020e2d10(s32 arg0) {
    s32 var_r1;
    void *temp_r3;

    var_r1  = 1;
    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x1C4), u8 *, 0x3A) == 1) {
        var_r1 = 2;
    }
    if (M2C_FIELD(temp_r3, u8 *, 0x5D) == 0) {
        return var_r1;
    }
    if ((M2C_FIELD(((arg0 * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), u8 *, 0x6C) & 0x7F) == 4) {
        var_r1 = 1;
    }
    return var_r1;
}
