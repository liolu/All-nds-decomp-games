/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffa2b4();                    /* extern */
M2C_UNK func_01ffb3c0();                     /* extern */
s32 func_020c1dcc();                                /* extern */
s32 func_020c2450();                                /* extern */
s32 func_020deef8();                                /* extern */
s32 func_020e21d8();                             /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c1bf8(void) {
    s8 var_r0;
    void *temp_r1;

    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 0x1C) == 5) {
        return 1;
    }
    if (func_020c2450() == 0) {
        return 1;
    }
    if (func_020c1dcc() == 0) {
        return 1;
    }
    if (func_020e21d8(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38)) == 0) {
        return 1;
    }
    func_01ffb3c0(-1);
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_01ffa2b4(M2C_FIELD(temp_r1, s16 *, 0x42), M2C_FIELD(temp_r1, s16 *, 0x44));
    if (func_020deef8() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
