/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ebab8();                                /* extern */
s32 func_021071f4();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c2cbc(void) {
    s8 var_r0;

    if (func_020ebab8() != 0) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58) != 0) {
        return 0;
    }
    if (func_021071f4() != 0) {
        return 0;
    }
    if ((s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *,
                         0x34) -
               0xE0) < 9) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
