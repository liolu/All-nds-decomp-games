#include "m2c.h"

M2C_UNK func_0207e2a4();                    /* extern */
M2C_UNK func_0207e2c8();                            /* extern */

void func_0207e3f8(void *arg0, s32 arg1) {
    func_0207e2a4(arg1 - *M2C_FIELD(arg0, s32 **, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_0207e2c8();
}
