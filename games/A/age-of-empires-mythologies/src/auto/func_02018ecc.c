/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020183bc();                    /* extern */
M2C_UNK func_021144fc();                    /* extern */

void func_02018ecc(s32 arg0) {
    func_021144fc(arg0, 0x200);
    func_020183bc(arg0 + 0x400, arg0);
    func_021144fc(arg0, 0x200);
}
