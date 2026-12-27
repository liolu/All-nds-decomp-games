#include "m2c.h"

M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_0202bc20();                /* extern */

s32 func_02087048(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0202ba04(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 8));
    return 1;
}
