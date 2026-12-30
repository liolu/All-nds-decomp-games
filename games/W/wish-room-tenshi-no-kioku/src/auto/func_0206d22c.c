#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_0207f218();                      /* extern */
M2C_UNK func_0207f37c();             /* extern */

void func_0206d22c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f18();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    func_0207f37c(arg0 + 0x18, 0);
    func_0207f218(arg0 + 0x18);
}
