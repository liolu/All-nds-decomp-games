/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c1dcc();                                /* extern */
s32 func_020c2450();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c1954(void) {
    s8 var_r0;

    if (func_020c2450() == 0) {
        return 1;
    }
    if (func_020c1dcc() == 0) {
        return 1;
    }
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38), u8 *, 1) &
          0x20)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
