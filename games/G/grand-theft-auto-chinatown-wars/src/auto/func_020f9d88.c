/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */
M2C_UNK func_020f9d34();                            /* extern */

void func_020f9d88(s32 arg0) {
    func_020f9d34();
    func_01ff80c4(arg0 + 0x14, 0);
}
