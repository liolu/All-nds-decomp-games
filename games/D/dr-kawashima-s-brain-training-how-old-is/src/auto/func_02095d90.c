/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020d594c;

s32 func_02095d90(void *arg0) {
    s32 temp_r0;
    u8 temp_r3;

    do {
        M2C_FIELD(arg0, s32 *, 8) &= ~0x40;
        temp_r3 = *M2C_FIELD(arg0, u8 **, 0);
        ((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020d594c + ((temp_r3 & 0x1F) * 4))))(arg0, temp_r3 & 0xE0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 8) & 0x20;
    } while (temp_r0 == 0);
    return temp_r0;
}
