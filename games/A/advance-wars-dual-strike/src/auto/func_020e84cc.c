/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e4808();                        /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020e84cc(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 == 0) {
        return 0;
    }
    temp_r1 = (arg0 * 0x98) + M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58);
    return func_020e4808(M2C_FIELD(temp_r1, u8 *, 0x6C) & 0x7F, M2C_FIELD(temp_r1, u8 *, 0x70) & 0x7F) - 0x64;
}
