/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020cbe40(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u8 temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0x43D0);
    temp_r1 = M2C_FIELD((temp_r2 + (arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x4168))), u8 *, 0x508);
    if (temp_r1 == 0) {
        return 0;
    }
    if (M2C_FIELD((((((s32) temp_r1 >> 6) + 1) * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), u8 *, 0x1B) & 2) {
        return 1;
    }
    return 0;
}
