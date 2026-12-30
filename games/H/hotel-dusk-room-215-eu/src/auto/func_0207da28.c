#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0206d538();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_020ddca8(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0207da28(s32 arg0) {
    func_020ddca8(arg0 + 0x3D0, 4, 0x68, func_020804bc);
    func_020804bc(arg0 + 0x348);
    func_0206d538(arg0);
    func_02004fc4(arg0);
    return arg0;
}
