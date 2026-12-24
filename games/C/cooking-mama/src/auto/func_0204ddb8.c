/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_020ba808;
extern s32 data_021102c8;
extern M2C_UNK data_0211031c;

void func_0204ddb8(void) {
    s16 temp_r4;
    void *temp_lr;
    void *temp_r0;
    s32 temp_r2;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x1C) + 1);
    temp_r4                         = M2C_FIELD(temp_r0, s16 *, 0x1C);
    if (((temp_r4 % 3)) != 0) {
        return;
    }
    temp_lr                         = *((s8 **) ((s8 *) &data_0211031c + (M2C_FIELD(temp_r0, s16 *, 0x1E) * 4)));
    M2C_FIELD(temp_lr, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_lr, u16 *, 0x1A) - 1);
    if (*((s16 *) ((s8 *) &data_020ba808 + (data_021102c8 * 6))) == 1) {
        temp_r2                         = (&data_0211031c)[(M2C_FIELD(temp_r0, s16 *, 0x1E) + 3)];
        M2C_FIELD(temp_r2, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x1A) - 1);
    }
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0211031c + (M2C_FIELD(temp_r0, s16 *, 0x1E) * 4))), u16 *, 0x1A) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    }
}
