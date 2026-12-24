#include "m2c.h"

M2C_UNK func_020c03e8();                            /* extern */
M2C_UNK func_020c0458();               /* extern */
M2C_UNK func_020c05bc();                            /* extern */

void func_02026914(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
        M2C_FIELD(arg0, u8 *, 0x120) = 0U;
        return;
    }
    func_020c05bc();
    func_020c0458(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(arg0, s32 *, 0x11C));
    func_020c03e8();
}
