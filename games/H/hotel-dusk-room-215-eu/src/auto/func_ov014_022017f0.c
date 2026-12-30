#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_020805dc();                         /* extern */
M2C_UNK func_02080740();                /* extern */

void func_ov014_022017f0(void *arg0) {
    func_02027570(arg0 + 0xC, -1);
    func_02080740(arg0 + 0x2C0, 0);
    func_020805dc(arg0 + 0x2C0);
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x2BC));
}
