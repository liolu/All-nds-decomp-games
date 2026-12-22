/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020c4ef4(s32 arg0) {
    s32 temp_r1;

    temp_r1 = (arg0 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58);
    if (M2C_FIELD(temp_r1, u8 *, 0x1A) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r1, u16 *, 0x16) == 0) {
        return 1;
    }
    return 0;
}
