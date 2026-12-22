/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s8 func_020c1854(void) {
    s8 var_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x25) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
