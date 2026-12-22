/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e8e48(); /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a10c8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = func_020e8e48(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0, arg2, arg0,
                           arg1, 0, 1);
    temp_r0 = func_020e8e48(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0, arg2,
                            arg0, arg1, 1, 1);
    if (var_r5 <= temp_r0) {
        var_r5 = temp_r0;
    }
    return var_r5;
}
