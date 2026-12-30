#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_020805dc();                         /* extern */
M2C_UNK func_02080740();                /* extern */

void func_ov029_02203348(void *arg0) {
    func_02027570(arg0 + 0xC, -1);
    func_02080740(arg0 + 0x2B0, 0);
    func_020805dc(arg0 + 0x2B0);
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x2AC));
}
