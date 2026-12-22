/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020ed868(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
        case 3:
            var_r1 = func_02003030(
                         M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x5A58),
                                   s32 *, 0x12C),
                         0x3C) *
                     0x3C;
            break;
        case 1:
        case 4:
            var_r1 = M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x5A58),
                               s32 *, 0x9C);
            break;
        case 2:
        case 5:
            var_r1 = *M2C_FIELD((data_027e027c + (data_027e0284 * 4)), u16 **, 0x48) - 1;
            break;
    }
    return var_r1;
}
