#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_0207f218();                         /* extern */
M2C_UNK func_0207f37c();                /* extern */

void func_ov038_021fe124(void *arg0) {
    func_020265f8(arg0 + 0xC, -1);
    func_0207f37c(arg0 + 0x2CC, 0);
    func_0207f218(arg0 + 0x2CC);
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x2C8));
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x334));
}
