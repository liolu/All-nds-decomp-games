/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e59dc();                             /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c2674(void) {
    s8 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r1, u8 *, 0x5C) == 0) {
        return 1;
    }
    if (func_020e59dc(M2C_FIELD(temp_r1, u16 *, 2)) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
