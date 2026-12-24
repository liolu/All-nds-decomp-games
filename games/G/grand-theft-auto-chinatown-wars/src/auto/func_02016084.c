/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_02016084(void) {
    s32 var_r0;
    void *temp_r1;
    void *temp_r2;

    var_r0  = 0;
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    temp_r1 = *M2C_FIELD(temp_r2, void ***, 0x19C);
    if ((temp_r1 != NULL) && (((u32) (M2C_FIELD(temp_r1, s32 *, 0x44) << 0x1E) >> 0x1F) != 0)) {
        var_r0 = 1;
    }
    if ((((u32) (M2C_FIELD(temp_r2, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) || (var_r0 != 0)) {
        return 1;
    }
    return 0;
}
