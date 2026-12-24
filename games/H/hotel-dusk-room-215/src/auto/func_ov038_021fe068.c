#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_0207edc8();                         /* extern */
M2C_UNK func_0207ef2c();                /* extern */

void func_ov038_021fe068(void *arg0) {
    func_02026518(arg0 + 0xC, -1);
    func_0207ef2c(arg0 + 0x2CC, 0);
    func_0207edc8(arg0 + 0x2CC);
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x2C8));
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x334));
}
