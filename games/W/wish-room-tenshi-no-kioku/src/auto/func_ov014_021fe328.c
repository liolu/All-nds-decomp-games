#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_0207f218();                         /* extern */
M2C_UNK func_0207f37c();                /* extern */

void func_ov014_021fe328(void *arg0) {
    func_020265f8(arg0 + 0xC, -1);
    func_0207f37c(arg0 + 0x2C0, 0);
    func_0207f218(arg0 + 0x2C0);
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x2BC));
}
