/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e52c8(void) {
    void *temp_lr;
    void *temp_r3;

    temp_lr = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(((M2C_FIELD(temp_lr, u16 *, 2) * 0x98) + M2C_FIELD(temp_lr, s32 *, 0x5A58)), s16 *, 0x26) = 0xA;
    temp_r3 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(((M2C_FIELD(temp_r3, u16 *, 2) * 0x98) + M2C_FIELD(temp_r3, s32 *, 0x5A58)), s16 *, 0x28) = 0xA;
}
