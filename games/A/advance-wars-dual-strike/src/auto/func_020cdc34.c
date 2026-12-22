/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cdc34(void) {
    void *temp_r1;
    void *temp_r3;
    void *temp_r3_2;

    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if ((s32) M2C_FIELD(temp_r3, s16 *, 0x28) < 8) {
        M2C_FIELD(temp_r3, s8 *, 0xBC)                                                          = 1;
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC0) = 0xC0;
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC8) = 0xA4;
    } else {
        M2C_FIELD(temp_r3, s8 *, 0xC4)                                                          = 0;
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC0) = 0;
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0xC8) = 3;
    }
    temp_r3_2                        = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r3_2, s8 *, 0xCC) = (s8) M2C_FIELD(temp_r3_2, s16 *, 0x28);
    temp_r1                          = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r1, s8 *, 0xCD)   = (s8) M2C_FIELD(temp_r1, s16 *, 0x2A);
}
