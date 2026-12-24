/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffee94();                         /* extern */
M2C_UNK func_02040fdc();               /* extern */
M2C_UNK func_020410ec();                    /* extern */

void func_02041118(s32 arg0, s32 arg1) {
    func_02040fdc(arg1, arg0 + 0x1C, arg0 + 0x74);
    func_01ffee94(arg0);
    func_020410ec(arg1, arg0 + 0x164);
}
