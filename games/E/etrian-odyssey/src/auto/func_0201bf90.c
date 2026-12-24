#include "m2c.h"

M2C_UNK func_02007688(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020e9c68;

void func_0201bf90(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020e9c68, s32 *, 0x1430);
    if (temp_r0 != 0) {
        func_02007688(temp_r0, 0, 0x6000);
    }
    M2C_FIELD(data_020e9c68, s32 *, 0x1430) = 0;
    M2C_FIELD(data_020e9c68, s32 *, 0x1438) = 0;
}
