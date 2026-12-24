/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_ov152_02237c48(void) {
    void *temp_r1;

    temp_r1 = *M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), void ***, 0x19C);
    if (temp_r1 != NULL) {
        if (M2C_FIELD(temp_r1, u8 *, 0x417) != 6) {
            return 1;
        }
        return 0;
    }
    return 0;
}
