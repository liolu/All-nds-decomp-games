#include "m2c.h"

s32 func_0206a2d8();       /* extern */
void *func_0206a4c8();                       /* extern */
extern void *data_02151434;

s32 func_02069258(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_lr;
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_0206a4c8(arg1);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
    if (temp_r1 == 0xFF) {
        return 0;
    }
    temp_lr = M2C_FIELD(temp_r0, u8 *, 1) * M2C_FIELD(data_02151434, s32 *, 0x3C);
    return func_0206a2d8(arg0, temp_r1, 0, (s32) (temp_lr + ((u32) (temp_lr >> 0xB) >> 0x14)) >> 0xC);
}
