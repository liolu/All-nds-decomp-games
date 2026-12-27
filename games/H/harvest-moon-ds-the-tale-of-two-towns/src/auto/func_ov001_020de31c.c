/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                      /* extern */
extern M2C_UNK data_ov001_02178abc;

void func_ov001_020de31c(s32 arg0) {
    s32 var_r5;
    void *temp_r2;

    var_r5 = 0;
loop_1:
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (var_r5 * 4)));
    if ((temp_r2 != NULL) && (arg0 == M2C_FIELD(temp_r2, s16 *, 4))) {
        func_0200a438(temp_r2);
        *((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (var_r5 * 4))) = 0;
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 0x10) {
        return;
    }
    goto loop_1;
}
