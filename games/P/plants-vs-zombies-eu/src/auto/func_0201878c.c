/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
extern M2C_UNK data_02101dc8;

void func_0201878c(s32 arg0) {
    s32 temp_r6;

    if (M2C_FIELD(&data_02101dc8, s32 *, 4) == 0) {
        return;
    }
    temp_r6 = arg0 - 1;
    func_01ffb644(M2C_FIELD(&data_02101dc8, s32 *, 4) + (temp_r6 << 5), 0, 0x1E);
    M2C_FIELD((M2C_FIELD(&data_02101dc8, s32 *, 4) + (temp_r6 * 4)), s32 *, 0x1E0) = 0;
}
