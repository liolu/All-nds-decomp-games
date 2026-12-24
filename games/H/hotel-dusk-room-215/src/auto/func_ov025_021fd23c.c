#include "m2c.h"

M2C_UNK func_02026cd4();                         /* extern */
M2C_UNK func_02026e0c();             /* extern */
M2C_UNK func_02026e68();             /* extern */

s32 func_ov025_021fd23c(void *arg0) {
    void *temp_r0;

    func_02026cd4(arg0 + 0xC);
    temp_r0 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        func_02026e0c(temp_r0, 0x2D);
    } else {
        func_02026e0c(temp_r0, 0x4C);
    }
    func_02026e68(arg0 + 0xC, 2);
    M2C_FIELD(arg0, s8 *, 0x43E) = 0;
    return 1;
}
