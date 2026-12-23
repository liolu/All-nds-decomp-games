/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3728;
extern M2C_UNK data_020c384c;

void *func_0204100c(void) {
    s32 temp_r1;
    void *var_r0;

    if ((M2C_FIELD(&data_020c384c, s32 *, 0x10) == -1) ||
        (var_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020c3728 + (M2C_FIELD(&data_020c384c, s32 *, 0x10) * 8))), void **, 4),
         (var_r0 == NULL)) ||
        (temp_r1 = M2C_FIELD(var_r0, s32 *, 0x130), (temp_r1 < 0x2C)) || (temp_r1 > 0x33)) {
        var_r0 = NULL;
    }
    return var_r0;
}
