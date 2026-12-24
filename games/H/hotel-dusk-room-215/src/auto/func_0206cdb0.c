#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_0207edc8();                      /* extern */
M2C_UNK func_0207ef2c();             /* extern */

void func_0206cdb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    func_0207ef2c(arg0 + 0x18, 0);
    func_0207edc8(arg0 + 0x18);
}
