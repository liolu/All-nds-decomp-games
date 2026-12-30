#include "m2c.h"

M2C_UNK func_020c06d4();                            /* extern */
M2C_UNK func_020c0744();               /* extern */
M2C_UNK func_020c08a8();                            /* extern */

void func_020269f4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
        M2C_FIELD(arg0, u8 *, 0x120) = 0U;
        return;
    }
    func_020c08a8();
    func_020c0744(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(arg0, s32 *, 0x11C));
    func_020c06d4();
}
