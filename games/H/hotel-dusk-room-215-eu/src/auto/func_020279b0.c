#include "m2c.h"

M2C_UNK func_020c248c();                            /* extern */
M2C_UNK func_020c24fc();               /* extern */
M2C_UNK func_020c2660();                            /* extern */

void func_020279b0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
        M2C_FIELD(arg0, u8 *, 0x120) = 0U;
        return;
    }
    func_020c2660();
    func_020c24fc(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(arg0, s32 *, 0x11C));
    func_020c248c();
}
