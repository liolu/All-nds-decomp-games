#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0207fae8();                         /* extern */
M2C_UNK func_0207fc4c();                /* extern */

void func_ov038_021febac(void *arg0) {
    func_02026f14(arg0 + 0xC, -1);
    func_0207fc4c(arg0 + 0x2CC, 0);
    func_0207fae8(arg0 + 0x2CC);
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x2C8));
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x334));
}
