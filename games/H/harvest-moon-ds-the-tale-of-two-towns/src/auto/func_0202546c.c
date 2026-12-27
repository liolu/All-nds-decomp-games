/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025da8();       /* extern */
extern M2C_UNK data_0205fec8;

void func_0202546c(s32 arg0) {
    s32 temp_r6;

    if (M2C_FIELD(&data_0205fec8, s32 *, 4) == 0) {
        return;
    }
    temp_r6 = arg0 - 1;
    func_02025da8(M2C_FIELD(&data_0205fec8, s32 *, 4) + (temp_r6 << 5), 0, 0x1E);
    M2C_FIELD((M2C_FIELD(&data_0205fec8, s32 *, 4) + (temp_r6 * 4)), s32 *, 0x1E0) = 0;
}
