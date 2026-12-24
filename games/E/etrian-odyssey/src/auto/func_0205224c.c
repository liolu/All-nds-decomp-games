#include "m2c.h"

void *func_020625e4();                              /* extern */
void *func_02062648(M2C_UNK);                       /* extern */

s32 func_0205224c(M2C_UNK arg0) {
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_020625e4();
    if (temp_r0 != NULL) {
        if (((u32) (M2C_FIELD(temp_r0, s32 *, 0x28) << 0xD) >> 0x1F) == 1) {
            var_r4 = 1;
        }
    } else {
        temp_r0_2 = func_02062648(arg0);
        if ((temp_r0_2 != NULL) && (((u32) (M2C_FIELD(temp_r0_2, u8 *, 0xF) << 0x1B) >> 0x1F) == 1)) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
