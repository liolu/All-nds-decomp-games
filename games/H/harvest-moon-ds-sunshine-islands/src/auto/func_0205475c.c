#include "m2c.h"

M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */

void func_0205475c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        return;
    }
    func_02029e24(M2C_FIELD(arg0, s32 *, 4));
    func_02029e24(M2C_FIELD(arg0, s32 *, 8));
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0xC), 0);
    M2C_FIELD(arg0, u8 *, 0x18) = 0U;
}
