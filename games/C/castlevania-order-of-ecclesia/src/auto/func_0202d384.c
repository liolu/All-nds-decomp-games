#include "m2c.h"

extern M2C_UNK data_020d88c4;
extern M2C_UNK data_020d88f4;
extern M2C_UNK data_0211f108;

void func_0202d384(void) {
    M2C_UNK (*temp_r0)();

    if (M2C_FIELD(&data_020d88c4, s32 *, 0x18) == -1) {
        return;
    }
    if (!(M2C_FIELD(&data_0211f108, s32 *, 4) & 2)) {
        return;
    }
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020d88f4 + (M2C_FIELD(&data_020d88c4, s32 *, 0x18) * 0x10)));
    if (temp_r0 != NULL) {
        temp_r0();
    }
    M2C_FIELD(&data_0211f108, s32 *, 4) = (s32) (M2C_FIELD(&data_0211f108, s32 *, 4) & ~2);
}
