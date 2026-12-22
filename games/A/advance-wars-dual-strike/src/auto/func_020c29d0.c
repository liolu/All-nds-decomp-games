/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c2c40();                                /* extern */
s32 func_020c2c98();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c29d0(void) {
    if (func_020c2c98() == 1) {
        return 1;
    }
    if ((func_020c2c40() == 0) &&
        (M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x82) == 4)) {
        return 0;
    }
    return 1;
}
