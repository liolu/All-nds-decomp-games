/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020ea018(s32 arg0) {
    s32 var_r0;
    void *temp_r3;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((arg0 * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), u8 *, 0x1A) == 2) {
        if (M2C_FIELD(temp_r3, u8 *, 0x5F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (M2C_FIELD(temp_r3, u8 *, 0x5E) != 0) {
        return 1;
    }
    return 0;
}
