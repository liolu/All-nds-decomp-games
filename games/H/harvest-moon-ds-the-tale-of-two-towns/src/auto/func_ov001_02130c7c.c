/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202eaa8();             /* extern */
extern M2C_UNK data_ov001_021a05a0;
extern M2C_UNK data_ov001_021a05d4;

void func_ov001_02130c7c(void) {
    s32 var_r7;

    if (M2C_FIELD(&data_ov001_021a05a0, s8 *, 1) == 0) {
        return;
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(&data_ov001_021a05a0, s8 *, 1) > 0) {
        do {
            func_0202eaa8((M2C_UNK *) ((s8 *) &data_ov001_021a05d4 + (var_r7 * 4)), 3);
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(&data_ov001_021a05a0, s8 *, 1));
    }
    M2C_FIELD(&data_ov001_021a05a0, s8 *, 1) = 0;
}
