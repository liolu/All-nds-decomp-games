/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_ov152_02239ca8(void *arg0) {
    void **temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x21B) != 0) {
        return 0x1C;
    }
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xD8;
    temp_r0 = M2C_FIELD((temp_r1 + (M2C_FIELD(temp_r1, u8 *, 1) * 4)), void ***, 0x14);
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s32(**)(), 0x1C)(temp_r0);
    }
    return 0x1C;
}
