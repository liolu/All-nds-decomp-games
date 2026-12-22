/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d9ec();                        /* extern */
extern M2C_UNK data_020cfb24;
extern M2C_UNK data_020cfb28;

void func_0205f540(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    u8 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0x12D);
    if (temp_r5 == 5) {
        return;
    }
    temp_r4 = func_0204d9ec(*((M2C_UNK *) ((s8 *) &data_020cfb24 + (temp_r5 * 8))), M2C_FIELD(arg0, s32 *, 0x14));
    temp_r0 = func_0204d9ec(*((M2C_UNK *) ((s8 *) &data_020cfb28 + (temp_r5 * 8))), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
}
