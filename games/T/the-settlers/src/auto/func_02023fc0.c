#include "m2c.h"

M2C_UNK func_02023fe8();                            /* extern */
M2C_UNK func_020240f0();                            /* extern */

void func_02023fc0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_02023fe8();
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x78) = -1;
    func_020240f0();
}
