#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_0206d3ac();             /* extern */
M2C_UNK func_0207f218();                         /* extern */
M2C_UNK func_0207f37c();                /* extern */

void func_0207cbe4(void *arg0, M2C_UNK arg1) {
    func_0207f37c(arg0 + 0x348, 0);
    func_0207f218(arg0 + 0x348);
    if (M2C_FIELD(arg0, s32 *, 0x344) != 0) {
        func_02004f18();
    }
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    func_0206d3ac(arg0, arg1);
}
