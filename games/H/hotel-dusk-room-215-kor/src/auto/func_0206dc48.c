#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_0207fae8();                      /* extern */
M2C_UNK func_0207fc4c();             /* extern */

void func_0206dc48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    func_0207fc4c(arg0 + 0x18, 0);
    func_0207fae8(arg0 + 0x18);
}
