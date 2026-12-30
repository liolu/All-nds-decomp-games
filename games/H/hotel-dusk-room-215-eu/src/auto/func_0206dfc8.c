#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_020805dc();                      /* extern */
M2C_UNK func_02080740();             /* extern */

void func_0206dfc8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    func_02080740(arg0 + 0x18, 0);
    func_020805dc(arg0 + 0x18);
}
