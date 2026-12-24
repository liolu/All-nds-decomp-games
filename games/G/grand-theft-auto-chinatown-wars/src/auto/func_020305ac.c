/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030458();               /* extern */
M2C_UNK func_020cb7b0();               /* extern */
M2C_UNK func_020cc5bc();                    /* extern */

void func_020305ac(s32 arg0) {
    func_020cb7b0(arg0 + 0xD8, arg0, arg0 + 0x138);
    func_02030458(arg0, arg0 + 0x138, 1);
    func_020cc5bc(arg0 + 0x138, arg0);
}
