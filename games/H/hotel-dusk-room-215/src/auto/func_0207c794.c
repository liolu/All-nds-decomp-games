#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_0206cf30();             /* extern */
M2C_UNK func_0207edc8();                         /* extern */
M2C_UNK func_0207ef2c();                /* extern */

void func_0207c794(void *arg0, M2C_UNK arg1) {
    func_0207ef2c(arg0 + 0x348, 0);
    func_0207edc8(arg0 + 0x348);
    if (M2C_FIELD(arg0, s32 *, 0x344) != 0) {
        func_02004f30();
    }
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    func_0206cf30(arg0, arg1);
}
