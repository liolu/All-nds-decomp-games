/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_02016058(void) {
    void *temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    if ((temp_r0 != NULL) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x30) > 0x604000)) {
        return 1;
    }
    return 0;
}
